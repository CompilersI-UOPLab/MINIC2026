%require "3.8"
%skeleton "lalr1.cc"
%define api.namespace {MINIC2026}
%define api.parser.class {Parser}
%param { Scanner& scanner }
%{
#include "scanner.hpp"
#include <iostream>

static int yylex(MINIC2026::Parser::semantic_type* value, Scanner& scanner) {
return scanner.yylex(value);
}

%}
%code requires {
class Scanner;
}

%start translation_unit

%%

translation_unit:;


%%

void MINIC2026::Parser::error(const std::string& message) {
std::cerr << "ERROR: " << message << '\n';
}