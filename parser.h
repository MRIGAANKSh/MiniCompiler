#ifndef PARSER_H
#define PARSER_H

#include "token.h"
#include "ast.h"
#include "symbol_table.h"
#include <vector>
#include <iostream>
using namespace std;

class Parser {
public:
    Parser(const vector<Token>& tokens);
    void parseProgram();

private:
    vector<Token> tokens;
    int pos;
    SymbolTable symTable;

    Token peek();
    Token get();
    bool match(TokenType type);

    void parseStmt();
    Expr* parseExpr();
    Expr* parseTerm();
    Expr* parseFactor();
};

#endif
