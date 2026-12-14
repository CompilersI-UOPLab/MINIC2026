%option c++ yyclass="Scanner" noyywrap nodefault

%{
#include "scanner.hpp"
#undef YY_DECL
#define YY_DECL int Scanner::yylex(MINIC2026::Parser::semantic_type* value)
%}


%%

";"  { return ';';}
"+"  { return '+';}
[1-9][0-9]* { 
				*value = atoi(yytext);
				return MINIC2026::Parser::token::NUMBER;} 
[ \t\n]  { /* ignore whitespace */ }

%%