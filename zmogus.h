
#ifndef ZMOGUS_H
#define ZMOGUS_H
#include <string>
/**
 * @brief Abstrakti bazine klase, apibudinanti zmogu.
 *
 * Klase saugo zmogaus varda ir pavarde.
 * Ji turi getterius ir setterius siems duomenims valdyti.
 * Grynoji virtuali funkcija tipas() neleidzia kurti
 * tiesioginiu zmogus klases objektu.
 * Is sios klases paveldi studentas klase.
 */
class zmogus {
private:
    std::string vardas_;
    std::string pavarde_;

protected:
    zmogus() = default;
    zmogus(const std::string& vardas, const std::string& pavarde):
        vardas_(vardas),
        pavarde_(pavarde){}

public:
/**
 * @brief Virtualus bazines klases destruktorius.
 *
 * Uztikrina teisinga isvestiniu klasiu objektu sunaikinima
 * naudojant bazines klases rodykle.
 */
virtual ~zmogus() = default;

/**
 * @brief Grazina zmogaus varda.
 * @return Nuoroda i vardo eilute.
 */
const std::string& vardas() const{
    return vardas_;
}

/**
 * @brief Grazina zmogaus pavarde.
 * @return Nuoroda i pavardes eilute.
 */
const std::string& pavarde() const{
    return pavarde_;
}

/**
 * @brief Nustato zmogaus varda.
 * @param vardas Naujas zmogaus vardas.
 */
void setVardas(const std::string& vardas){
    vardas_ = vardas;
}

/**
 * @brief Nustato zmogaus pavarde.
 * @param pavarde Nauja zmogaus pavarde.
 */
void setPavarde(const std::string& pavarde){
    pavarde_ = pavarde;
}
/**
 * @brief Grazina objekto tipa.
 *
 * Grynoji virtuali funkcija, kuria privalo realizuoti
 * konkreti isvestine klase, pavyzdziui, studentas.
 *
 * @return Objekto tipo pavadinimas.
 */
    virtual std::string tipas() const = 0;
};

#endif
