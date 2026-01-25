#include "parser.h"
#include <cstdlib>

Parser::Parser(const vector<Token>& t) : tokens(t), pos(0) {}

Token Parser::peek() { return tokens[pos]; }
Token Parser::get() { return tokens[pos++]; }
bool Parser::match(TokenType type) {
    if (peek().type == type) { get(); return true; }
    return false;
}

void Parser::parseProgram() {
    while (peek().type != T_EOF) parseStmt();
    cout << "Parsing completed successfully!\n";
}

void Parser::parseStmt() {
    if (peek().type == T_ID) {
        string var = get().value;
        match(T_ASSIGN);
        Expr* expr = parseExpr();
        match(T_SEMI);

        int val = expr->eval();
        symTable.set(var, val);
        cout << "Assigned: " << var << " = " << val << endl;
        return;
    }

    if (peek().type == T_PRINT) {
        get();
        string var = get().value;
        match(T_SEMI);
        int val = symTable.get(var);
        cout << "OUTPUT => " << val << endl;
        return;
    }

    cout << "Syntax Error\n";
    exit(1);
}

Expr* Parser::parseExpr() {
    Expr* left = parseTerm();
    while (peek().type == T_PLUS || peek().type == T_MINUS) {
        char op = get().value[0];
        Expr* right = parseTerm();
        left = new BinExpr(op, left, right);
    }
    return left;
}

Expr* Parser::parseTerm() {
    Expr* left = parseFactor();
    while (peek().type == T_MUL || peek().type == T_DIV) {
        char op = get().value[0];
        Expr* right = parseFactor();
        left = new BinExpr(op, left, right);
    }
    return left;
}

Expr* Parser::parseFactor() {
    Token tok = peek();

    if (tok.type == T_NUMBER) {
        get();
        return new NumberExpr(stoi(tok.value));
    }
    if (tok.type == T_ID) {
        get();
        return new VarExpr(tok.value, &symTable);
    }
    if (tok.type == T_LPAREN) {
        get(); // consume '('
        Expr* expr = parseExpr();
        if (!match(T_RPAREN)) {
            cout << "Syntax Error: expected )\n";
            exit(1);
        }
        return expr;
    }

    cout << "Invalid factor\n";
    exit(1);
    return nullptr;
}

