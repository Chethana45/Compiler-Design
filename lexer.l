%{
#include <stdio.h>
%}

%option noyywrap

%%

"int"|"float"|"char"|"if"|"else"|"return"
    { printf("%s : KEYWORD\n", yytext); }

[a-zA-Z][a-zA-Z0-9]*
    { printf("%s : IDENTIFIER\n", yytext); }

[0-9]+
    { printf("%s : NUMBER\n", yytext); }

"+"|"-"|"*"|"/"|"="
    { printf("%s : OPERATOR\n", yytext); }

";"|","|"("|")"|"{"|"}"
    { printf("%s : SPECIAL SYMBOL\n", yytext); }

[ \t\n]+    ;

.   { printf("%s : UNKNOWN\n", yytext); }

%%

int main()
{
    printf("Enter C program:\n");
    yylex();
    return 0;
}
