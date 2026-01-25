#include "lexer.h"
#include <cctype>

Lexer::Lexer(const string& s) : src(s), pos(0) {}

char Lexer::peek() {
    if (pos >= src.size()) return '\0';
    return src[pos];
}

char Lexer::get() {
    if (pos >= src.size()) return '\0';
    return src[pos++];
}

vector<Token> Lexer::tokenize() {
    vector<Token> tokens;

    while (peek() != '\0') {
        char c = peek();

        if (isspace(c)) { get(); continue; }

        if (isalpha(c)) {
            string id;
            while (isalnum(peek())) id += get();
            if (id == "print")
                tokens.push_back(Token(T_PRINT, id));
            else
                tokens.push_back(Token(T_ID, id));
            continue;
        }

        if (isdigit(c)) {
            string num;
            while (isdigit(peek())) num += get();
            tokens.push_back(Token(T_NUMBER, num));
            continue;
        }

        switch (get()) {
            case '+': tokens.push_back(Token(T_PLUS, "+")); break;
            case '-': tokens.push_back(Token(T_MINUS, "-")); break;
            case '*': tokens.push_back(Token(T_MUL, "*")); break;
            case '/': tokens.push_back(Token(T_DIV, "/")); break;
            case '=': tokens.push_back(Token(T_ASSIGN, "=")); break;
            case ';': tokens.push_back(Token(T_SEMI, ";")); break;
            case '(': tokens.push_back(Token(T_LPAREN, "(")); break;
            case ')': tokens.push_back(Token(T_RPAREN, ")")); break;
            default: break;
        }
        
    }

    tokens.push_back(Token(T_EOF, ""));
    return tokens;
}
