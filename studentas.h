#ifndef STUDENTAS_H
#define STUDENTAS_H
#include <string>
#include <vector>
#include <iostream>
#include "zmogus.h"

class studentas : public zmogus {
private:

    std::vector<int> namudarbai_;
    int egzaminas_;

public:
    studentas();
    studentas(const std::string& vardas, const std::string& pavarde, const std::vector<int>& namudarbai, int egzaminas);
    explicit studentas(std::istream& is);

    studentas(const studentas& kitas);
    studentas(studentas&&) = default;
    studentas& operator=(const studentas& kitas);
    studentas& operator=(studentas&&) = default;

    ~studentas();
    const std::vector<int>& namudarbai() const;
    int egzaminas() const;

    void setNamudarbai(const std::vector<int>& namudarbai);
    void setEgzaminas(int egzaminas);
    double galutinisVidurkis() const;
    std::string tipas() const override;
    std::istream& readStudent(std::istream& is);
};

std::istream& operator>>(std::istream& is, studentas& s);
std::ostream& operator<<(std::ostream& os, const studentas& s);

#endif
