#pragma once
// Το Flex μπορεί να έχει ήδη συμπεριλάβει αυτό το header.
#ifndef yyFlexLexerOnce
#include <FlexLexer.h>
#endif
#include "parser.tab.h"
// Η δική μας κλάση χρησιμοποιεί τη μηχανή σάρωσης του Flex.
class Scanner : public yyFlexLexer {
public:
	explicit Scanner(std::istream& input);
	// Η yylex επιστρέφει το είδος λεκτικής μονάδας· η value μεταφέρει δεδομένα.
	int yylex(MINIC2026::Parser::semantic_type* value);
};