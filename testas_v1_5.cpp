#include "studentas.h"
#include <iostream>
#include <sstream>
#include <cassert>
#include <type_traits>

int main(){
    static_assert(std::is_abstract<zmogus>::value, "zmogus turi buti abstrakti klase");
    static_assert(!std::is_abstract<studentas>::value, "studentas turi buti konkreti klase");

    studentas pirmas("Jonas", "Jonaitis", {8, 9}, 10);
    const zmogus& bazinis = pirmas;
    assert(bazinis.tipas() == "Studentas");

    studentas antras(pirmas);
    assert(antras.vardas() == "Jonas");
    assert(antras.pavarde() == "Jonaitis");
    assert(antras.namudarbai() == pirmas.namudarbai());
    assert(antras.egzaminas() == 10);

    studentas trecias;
    trecias = pirmas;
    assert(trecias.vardas() == "Jonas");
    assert(trecias.egzaminas() == 10);

    std::istringstream ivestis("Jonaitis Jonas 8 9 10");
    studentas ketvirtas;
    assert(static_cast<bool>(ivestis >> ketvirtas));

    std::ostringstream isvestis;
    isvestis << ketvirtas;
    assert(isvestis.str() == "Jonaitis Jonas 8 9 10");

    std::cout << "Rule of Three: OK\n";
    std::cout << "Ivesties operatorius: OK\n";
    std::cout << "Isvesties operatorius: OK\n";
    std::cout << "Abstrakti klase: OK\n";

    return 0;
}
