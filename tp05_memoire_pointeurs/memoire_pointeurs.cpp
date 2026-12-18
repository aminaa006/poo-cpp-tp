#include <cassert>
#include <cstddef>
#include <print>

struct TableauDynamique {
    double* donnees{nullptr};   // adresse du tableau sur le TAS
    std::size_t taille{0};      // nombre d'éléments réellement utilisés
    std::size_t capacite{0};    // nombre de cases réservées
};

void ajouter(TableauDynamique& t, double valeur)
{
    if (t.taille == t.capacite) {   // plein : il faut agrandir
        const std::size_t nouvelleCapacite = (t.capacite == 0) ? 4 : t.capacite * 2;
        double* nouveau = new double[nouvelleCapacite];
        for (std::size_t i{0}; i < t.taille; ++i) {
            nouveau[i] = t.donnees[i];
        }
        delete[] t.donnees;
        t.donnees = nouveau;
        t.capacite = nouvelleCapacite;
    }
    t.donnees[t.taille] = valeur;
    ++t.taille;
}

void liberer(TableauDynamique& t)
{
    delete[] t.donnees;
    t.donnees = nullptr;
    t.taille = 0;
    t.capacite = 0;
}

double& element(TableauDynamique& t, std::size_t i)
{
    assert(i < t.taille && "element() : indice hors limites");
    return t.donnees[i];
}

int main()
{
    TableauDynamique notes;
    for (int i{0}; i < 10; ++i) {
        ajouter(notes, 10.0 + i);
        std::println("taille {:>2}, capacité {:>2}", notes.taille, notes.capacite);
    }
    std::println("element(notes, 3) = {}", element(notes, 3));
    liberer(notes);
}

TableauDynamique copie = notes;
liberer(copie);
liberer(notes);

#include <print>
#include <vector>

int main()
{
    std::vector<double> notes;
    for (int i{0}; i < 10; ++i) {
        notes.push_back(10.0 + i);
        std::println("taille {:>2}, capacité {:>2}", notes.size(), notes.capacity());
    }
    std::vector<double> copie = notes;      // copie profonde, correcte
    copie[0] = 99.0;
    std::println("notes[0] = {}, copie[0] = {}", notes[0], copie[0]);
}

