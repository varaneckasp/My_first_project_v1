#pragma once
#include <string>
#include <vector>
#include <istream>
#include <sstream>
#include <ostream>
#include "zmogus.h"
class Studentas {
private:
    std::string vardas_;
    std::string pavarde_;
    std::vector<int> pazymiai_;
    int egzaminas_;
    double galutinis_;
    double galutinis_mediana_;

public:
    Studentas();
    ~Studentas();
    explicit Studentas(std::istream& is);
    Studentas(const Studentas&);
    Studentas& operator=(const Studentas& kitas);
    const std::string& getVardas() const;
    const std::string& getPavarde() const;
    const std::vector<int>& getPazymiai() const;
    int getEgzaminas() const;
    double getGalutinis() const;
    double getGalutinisMediana() const;
    void setVardas(const std::string& vardas);
    void setPavarde(const std::string& pavarde);
    void setPazymiai(const std::vector<int>& pazymiai);
    void setEgzaminas(int egzaminas);
    void skaiciuotiGalutini();
    friend std::istream& operator>>(std::istream& ivestis, Studentas& A);
    friend std::ostream& operator<<(std::ostream& isvestis, const Studentas& A);
};