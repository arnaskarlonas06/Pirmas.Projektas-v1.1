#include "studentas.h"
#include <sstream>
#include <stdexcept>
#include <utility>

studentas::studentas() : egzaminas_(0){}

studentas::studentas(const std::string& vardas, const std::string& pavarde, const std::vector<int>& namudarbai, int egzaminas):
    zmogus(vardas, pavarde),
      egzaminas_(0){
    setNamudarbai(namudarbai);
    setEgzaminas(egzaminas);
}

studentas::studentas(std::istream& is) : egzaminas_(0){
    readStudent(is);
}
studentas::studentas(const studentas& kitas):
    zmogus(kitas.vardas(), kitas.pavarde()),
    namudarbai_(kitas.namudarbai_),
    egzaminas_(kitas.egzaminas_){}

    studentas& studentas::operator=(const studentas& kitas){
    if (this != &kitas){
            setVardas(kitas.vardas());
    setPavarde(kitas.pavarde());
        namudarbai_ = kitas.namudarbai_;
        egzaminas_ = kitas.egzaminas_;
    }
    return *this;
}
studentas::~studentas() = default;

const std::vector<int>& studentas::namudarbai() const{
    return namudarbai_;
}

int studentas::egzaminas() const{
    return egzaminas_;
}

void studentas::setNamudarbai(const std::vector<int>& namudarbai){
    for (int pazymys : namudarbai){
        if (pazymys < 1 || pazymys > 10){
            throw std::invalid_argument("Netinkamas namu darbu pazymys");
        }
    }
    namudarbai_ = namudarbai;
}

void studentas::setEgzaminas(int egzaminas){
    if (egzaminas < 1 || egzaminas > 10){
        throw std::invalid_argument("Netinkamas egzamino pazymys");
    }
    egzaminas_ = egzaminas;
}

double studentas::galutinisVidurkis() const {
    if (namudarbai_.empty()){
        return 0.6 * egzaminas_;
    }

    double suma = 0.0;

    for (int pazymys : namudarbai_){
        suma += pazymys;
    }

    double vidurkis = suma / namudarbai_.size();

    return 0.4 * vidurkis + 0.6 * egzaminas_;
}

std::string studentas::tipas() const{
    return "Studentas";
}

std::istream& studentas::readStudent(std::istream& is){
    std::string eilute;

    if (!std::getline(is >> std::ws, eilute)){
        return is;
    }

    std::istringstream srautas(eilute);
    std::string pavarde;
    std::string vardas;

    if (!(srautas >> pavarde >> vardas)){
        is.setstate(std::ios::failbit);
        return is;
    }
    std::vector<int> pazymiai;
    int pazymys;

    while (srautas >> pazymys){
        pazymiai.push_back(pazymys);
    }
    if (!srautas.eof() || pazymiai.size() < 2){
        is.setstate(std::ios::failbit);
        return is;
    }
    for (int p : pazymiai){
        if (p < 1 || p > 10) {
            is.setstate(std::ios::failbit);
            return is;
    }
    }
    int egzaminas = pazymiai.back();
    pazymiai.pop_back();
    setVardas(vardas);
    setPavarde(pavarde);
    namudarbai_ = std::move(pazymiai);
    egzaminas_ = egzaminas;

    return is;

}
std::istream& operator>>(std::istream& is, studentas& s){
    return s.readStudent(is);
}
std::ostream& operator<<(std::ostream& os, const studentas& s){
    os << s.pavarde() << " " << s.vardas();

    for (int pazymys : s.namudarbai()){
        os << " " << pazymys;
    }

    os << " " << s.egzaminas();

    return os;
}
