
#ifndef ZMOGUS_H
#define ZMOGUS_H
#include <string>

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
    virtual ~zmogus() = default;

    const std::string& vardas() const{
        return vardas_;
    }

    const std::string& pavarde() const{
        return pavarde_;
    }

    void setVardas(const std::string& vardas){
        vardas_ = vardas;
    }

    void setPavarde(const std::string& pavarde){
        pavarde_ = pavarde;
    }

    virtual std::string tipas() const = 0;
};

#endif
