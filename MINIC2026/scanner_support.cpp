#include "scanner.hpp"
// Αρχικοποίηση της βασικής κλάσης με το ίδιο ρεύμα εισόδου.
Scanner::Scanner(std::istream& input) : yyFlexLexer(&input) {}
