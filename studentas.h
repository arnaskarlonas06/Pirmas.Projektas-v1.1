#ifndef STUDENTAS_H
#define STUDENTAS_H
#include <string>
#include <vector>
#include <iostream>
#include "zmogus.h"
/**
 * @brief Studento klase, paveldinti is abstrakcios zmogus klases.
 *
 * Klase saugo studento namu darbu ir egzamino pazymius.
 * Leidzia apskaiciuoti galutini pazymi, nuskaityti duomenis,
 * kopijuoti studento objektus ir tikrinti pazymiu teisinguma.
 */
class studentas : public zmogus {
private:

    std::vector<int> namudarbai_;
    int egzaminas_;

public:
/**
 * @brief Sukuria tuscia studento objekta.
 *
 * Egzamino pazymys nustatomas i 0.
 */
 studentas();

/**
 * @brief Sukuria studenta su nurodytais duomenimis.
 *
 * @param vardas Studento vardas.
 * @param pavarde Studento pavarde.
 * @param namudarbai Namu darbu pazymiai.
 * @param egzaminas Egzamino pazymys.
 * @throws std::invalid_argument Jei pazymiai netinkami.
 */
 studentas(const std::string& vardas, const std::string& pavarde, const std::vector<int>& namudarbai, int egzaminas);

/**
 * @brief Sukuria studenta nuskaitant duomenis is srauto.
 *
 * @param is Ivesties srautas su studento duomenimis.
 */
 explicit studentas(std::istream& is);

/**
 * @brief Sukuria nauja studenta kopijuojant kito studento duomenis.
 * @param kitas Studentas, kurio duomenys kopijuojami.
 */
 studentas(const studentas& kitas);
 studentas(studentas&&) = default;

/**
 * @brief Nukopijuoja kito studento duomenis i esama objekta.
 * @param kitas Studentas, kurio duomenys priskiriami.
 * @return Nuoroda i si studento objekta.
 */
 studentas& operator=(const studentas& kitas);
 studentas& operator=(studentas&&) = default;

/**
 * @brief Studento klases destruktorius.
 *
 * Iskvieciamas sunaikinant studento objekta.
 * Atmintis atlaisvinama automatiskai.
 */
 ~studentas();
/**
 * @brief Grazina studento namu darbu pazymius.
 *
 * @return Nuoroda i namu darbu pazymiu vektoriu.
 */
 const std::vector<int>& namudarbai() const;

/**
 * @brief Grazina studento egzamino pazymi.
 *
 * @return Egzamino pazymys.
 */
 int egzaminas() const;

/**
 * @brief Nustato studento namu darbu pazymius.
 * @param namudarbai Namu darbu pazymiu sarasas.
 * @throws std::invalid_argument Jei bent vienas pazymys ne nuo 1 iki 10.
 */
 void setNamudarbai(const std::vector<int>& namudarbai);

/**
 * @brief Nustato studento egzamino pazymi.
 * @param egzaminas Egzamino pazymys nuo 1 iki 10.
 * @throws std::invalid_argument Jei pazymys ne nuo 1 iki 10.
 */
 void setEgzaminas(int egzaminas);
    /**
 * @brief Apskaiciuoja studento galutini pazymi.
 *
 * Galutinis pazymys skaiciuojamas pagal formule:
 * 0.4 * namu darbu vidurkis + 0.6 * egzamino pazymys.
 *
 * @return Apskaiciuotas galutinis studento pazymys.
 */
    double galutinisVidurkis() const;
/**
 * @brief Grazina studento objekto tipa.
 *
 * Realizuoja bazines zmogus klases virtualia funkcija.
 *
 * @return Tekstas "Studentas".
 */
 std::string tipas() const override;

/**
 * @brief Nuskaito studento duomenis is ivesties srauto.
 *
 * Nuskaito pavarde, varda, namu darbu pazymius ir egzamino pazymi.
 * Paskutinis pazymys laikomas egzamino rezultatu.
 *
 * @param is Ivesties srautas su studento duomenimis.
 * @return Nuoroda i ivesties srauta.
 */
 std::istream& readStudent(std::istream& is);
};

/**
 * @brief Nuskaito studento duomenis is ivesties srauto.
 * @param is Ivesties srautas.
 * @param s Studentas, i kuri nuskaitomi duomenys.
 * @return Nuoroda i ivesties srauta.
 */
std::istream& operator>>(std::istream& is, studentas& s);

/**
 * @brief Isveda studento duomenis i isvesties srauta.
 * @param os Isvesties srautas.
 * @param s Studentas, kurio duomenys isvedami.
 * @return Nuoroda i isvesties srauta.
 */
std::ostream& operator<<(std::ostream& os, const studentas& s);

#endif
