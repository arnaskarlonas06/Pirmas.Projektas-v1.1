
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "../studentas.h"
#include <stdexcept>
#include <type_traits>

TEST_CASE("Galutinio pazymio skaiciavimas") {
    studentas s("Jonas", "Jonaitis", {8, 9}, 10);

    CHECK(s.galutinisVidurkis() == doctest::Approx(9.4));
}

TEST_CASE("Neteisingu pazymiu tikrinimas") {
    studentas s;

    CHECK_THROWS_AS(s.setEgzaminas(15), std::invalid_argument);
    CHECK_THROWS_AS(s.setNamudarbai({5, 0}), std::invalid_argument);
}

TEST_CASE("Studento kopijavimas") {
    studentas pirmas("Jonas", "Jonaitis", {8, 9}, 10);
    studentas antras(pirmas);

    CHECK(antras.vardas() == "Jonas");
    CHECK(antras.egzaminas() == 10);

    antras.setVardas("Petras");
    CHECK(pirmas.vardas() == "Jonas");

    studentas trecias;
    trecias = pirmas;

    CHECK(trecias.pavarde() == "Jonaitis");
    CHECK(trecias.egzaminas() == 10);
}

TEST_CASE("Abstrakti klase ir polimorfizmas") {
    CHECK(std::is_abstract<zmogus>::value);
    CHECK_FALSE(std::is_abstract<studentas>::value);

    studentas s;
    const zmogus& z = s;

    CHECK(z.tipas() == "Studentas");
}
