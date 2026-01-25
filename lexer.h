#ifndef LEXER_H
#define LEXER_H

#include "token.h"
#include <string>
#include <vector>
using namespace std;

class Lexer {
    string src;
    int pos;

public:
    Lexer(const string& s);
    char peek();
    char get();
    vector<Token> tokenize();
};

#endif
