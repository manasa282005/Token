Project Title

Lexical Analyzer & Token Counter

2. Description

This project implements a simple lexical analyzer in C. The program reads a source-code file and analyzes its contents by identifying different types of tokens.

The program recognizes and counts:

Keywords
Identifiers
Constants
Operators
Special Symbols

It displays each token found in the source file along with the total count of each token type.

3. Objective

The main objective of this program is to understand the basic concept of lexical analysis, which is the first phase of a compiler.

4. Token Types
Token Type	Examples
Keywords	int, float, if, return, while
Identifiers	a, sum, main
Constants	10, 20, 100
Operators	+, -, *, /, =, <, >
Special Symbols	;, ,, (, ), {, }
How to Compile

Using GCC:

gcc lexical_analyzer.c -o lexical_analyzer
8. How to Run
./lexical_analyzer

On Windows:

lexical_analyzer.exe

The program will ask for the source-code file name:

Enter source code file name: sample.c
9. Sample Input

sample.c

#include <stdio.h>


int main()
{
    int a = 10;
    int b = 20;
    int sum = a + b;


    return 0;
}
10. Sample Output
Keyword    : int
Identifier : main
Special Symbol : (
Special Symbol : )
Special Symbol : {
Keyword    : int
Identifier : a
Operator   : =
Constant   : 10
Special Symbol : ;
Keyword    : int
Identifier : b
Operator   : =
Constant   : 20
Special Symbol : ;
Keyword    : int
Identifier : sum
Operator   : =
Identifier : a
Operator   : +
Identifier : b
Special Symbol : ;


----- Token Count -----
Keywords        : 4
Identifiers     : 6
Constants       : 2
Operators       : 4
Special Symbols : 6
Conclusion

The project demonstrates the basic process of lexical analysis, which converts source code into meaningful tokens. It helps in understanding how the lexical analyzer of a compiler identifies different components of a programming language.
