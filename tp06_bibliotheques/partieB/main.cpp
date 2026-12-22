#include <print>

import uin.regles;

int main()
{
#ifdef SEUIL
    std::println("SEUIL est visible dans main.cpp");
#else
    std::println("SEUIL n'est PAS visible dans main.cpp");
#endif
    std::println("{}", uin::libelle(uin::mentionPour(14.5)));
}