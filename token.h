#ifndef TOKEN_H
#define TOKEN_H

#include <string>
using namespace std;

enum TokenType {
    T_ID,
    T_NUMBER,
    T_PLUS,
    T_MINUS,
    T_MUL,
    T_DIV,
    T_ASSIGN,
    T_SEMI,
    T_PRINT,
    T_LPAREN,
    T_RPAREN,
    T_EOF
};


struct Token {
    TokenType type;
    string value;

    Token(TokenType t, string v) : type(t), value(v) {}
};

#endif
