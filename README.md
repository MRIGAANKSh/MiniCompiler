Mini Compiler in C++

A mini-compiler built from scratch in C++ as a hands-on project while learning Compiler Design. This project demonstrates the core concepts of compilers, including lexical analysis, parsing, and semantic evaluation, all wrapped in a simple interpreter-like program.

Features

Variable assignments: Supports integer variables with a symbol table.

Arithmetic expressions: Handles +, -, *, / with proper operator precedence.

Parentheses support: Evaluates expressions like (a + 3) * 2.

Print statements: Outputs variable values to the console.

Symbol table: Keeps track of declared variables and their values.

Why C++?

Provides fine-grained memory control for dynamic structures like ASTs and symbol tables.

Efficient for manual memory management, which is crucial in compiler implementations.

Commonly used in academic compiler courses and real-world compiler projects.

Compiler Phases Implemented
Phase	Description
Lexical Analysis (Lexer)	Converts raw source code into tokens (numbers, variables, operators, parentheses).
Syntax Analysis (Parser)	Converts tokens into an Abstract Syntax Tree (AST) and checks for syntax errors.
Semantic Analysis & Evaluation	Evaluates expressions, stores variable values in the symbol table, handles print statements.

Currently works like an interpreter, evaluating code on the fly.

Supported Syntax
a = (5 + 3) * 2;
b = a / 3 - 1;
print b;  // OUTPUT => 4


Variables must be declared and assigned before use.

Supports integer arithmetic only.

Parentheses are supported for nested expressions.

Project Structure
mini-compiler/
│
├── main.cpp           # Entry point
├── lexer.h / lexer.cpp      # Tokenizer
├── parser.h / parser.cpp    # Parser & AST generation
├── ast.h             # Abstract Syntax Tree node definitions
├── token.h           # Token definitions
├── symbol_table.h / symbol_table.cpp  # Symbol table implementation
└── README.md         # Project documentation

Getting Started

Clone the repository:

git clone <your-repo-url>
cd mini-compiler


Compile the project:

g++ main.cpp lexer.cpp parser.cpp symbol_table.cpp -o compiler


Run the compiler:

./compiler


Example input:

a = (5 + 3) * 2;
b = a / 3 - 1;
print b;


Expected output:

Assigned: a = 16
Assigned: b = 4
OUTPUT => 4
Parsing completed successfully!

Future Improvements

Support unary operators (-5, +10)

Implement if/else statements and loops

Add better error reporting with line numbers

Memory optimization for AST and symbol table

Eventually generate bytecode or machine code

Acknowledgements

Inspired by academic compiler courses and online resources.

Thanks to communities that make learning Compiler Design hands-on and fun!

License

This project is open-source and free to use for learning and experimentation.