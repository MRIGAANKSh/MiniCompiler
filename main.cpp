#include <iostream>
#include "lexer.h"
#include "parser.h"
#include "symbol_table.h"
using namespace std;

int main() {
    string input =
    "a = (5 + 3) * 2;\n"
    "b = a / 3 - 1;\n"
    "print b;\n";


    Lexer lexer(input);
    auto tokens = lexer.tokenize();

    Parser parser(tokens);
    parser.parseProgram();

    return 0;
}
