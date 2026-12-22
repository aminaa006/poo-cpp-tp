#include "uincampus/calculs.hpp"
#include "uincampus/regles.hpp"

#include <print>
#include <vector>

int main()
{
    const std::vector<double> notes{12.0, 15.0, 9.0};
    const std::vector<double> coefficients{2.0, 1.0, 1.0};

    const double moy = uin::arrondir(uin::moyenne(notes, coefficients));
    std::println("Moyenne pondérée : {}", moy);
    std::println("Mention          : {}", uin::libelle(uin::mentionPour(moy)));
}