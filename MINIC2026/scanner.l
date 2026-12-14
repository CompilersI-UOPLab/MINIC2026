%option c++ yyclass="Scanner" noyywrap nodefault

%{
#include "scanner.hpp"
#undef YY_DECL
#define YY_DECL int Scanner::yylex(MINIC2026::Parser::semantic_type* value)
%}


%%




%%