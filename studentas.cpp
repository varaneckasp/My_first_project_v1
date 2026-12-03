#include "studentas.h"
#include <algorithm>
#include <iomanip>

Studentas::Studentas()
    : vardas_(""),
      pavarde_(""),
      pazymiai_(),
      egzaminas_(0) {
    skaiciuotiGalutini();
}
Studentas::Studentas(const Studentas& kitas)
    : vardas_(kitas.vardas_),
      pavarde_(kitas.pavarde_),
      pazymiai_(kitas.pazymiai_),
      egzaminas_(kitas.egzaminas_),
      galutinis_(kitas.galutinis_),
      galutinis_mediana_(kitas.galutinis_mediana_) {
}
Studentas& Studentas::operator=(const Studentas& kitas){
    if (this != &kitas) {
        vardas_ = kitas.vardas_;
        pavarde_ = kitas.pavarde_;
        pazymiai_ = kitas.pazymiai_;
        egzaminas_ = kitas.egzaminas_;
        galutinis_ = kitas.galutinis_;
        galutinis_mediana_ = kitas.galutinis_mediana_;
    }
    return *this;
}
std::istream& operator>>(std::istream& ivestis, Studentas& A) {
    std::string eilute;
    if (std::getline(ivestis >> std::ws, eilute)) {
        std::istringstream duomenys(eilute);
        Studentas laikinas(duomenys);
        if (laikinas.getVardas().empty() ||
            laikinas.getPavarde().empty()) {
            ivestis.setstate(std::ios::failbit);
        } else {
            A = laikinas;
        }
    }
    return ivestis;
}
std::ostream& operator<<(std::ostream& isvestis, const Studentas& A) {
    isvestis << std::left 
             << std::setw(15) << A.getVardas()
             << std::setw(15) << A.getPavarde()
             << std::fixed << std::setprecision(2)
             << std::setw(20) << A.getGalutinis()
             << A.getGalutinisMediana();
    return isvestis;
}
Studentas::~Studentas() {
    pazymiai_.clear();
}
Studentas::Studentas(std::istream& is) : Studentas() {
    if (!(is >> vardas_ >> pavarde_)) {
        return;
    }
    int pazymys;
    while (is >> pazymys) {
        pazymiai_.push_back(pazymys);
    }
    if (!pazymiai_.empty()) {
        egzaminas_ = pazymiai_.back();
        pazymiai_.pop_back();
    }
    skaiciuotiGalutini();
}
const std::string& Studentas::getVardas() const {
    return vardas_;
}
const std::string& Studentas::getPavarde() const {
    return pavarde_;
}
const std::vector<int>& Studentas::getPazymiai() const {
    return pazymiai_;
}
int Studentas::getEgzaminas() const {
    return egzaminas_;
}
double Studentas::getGalutinis() const {
    return galutinis_;
}
double Studentas::getGalutinisMediana() const {
    return galutinis_mediana_;
}
void Studentas::setVardas(const std::string& vardas) {
    vardas_ = vardas;
}
void Studentas::setPavarde(const std::string& pavarde) {
    pavarde_ = pavarde;
}
void Studentas::setPazymiai(const std::vector<int>& pazymiai) {
    pazymiai_ = pazymiai;
    skaiciuotiGalutini();
}
void Studentas::setEgzaminas(int egzaminas) {
    egzaminas_ = egzaminas;
    skaiciuotiGalutini();
}
void Studentas::skaiciuotiGalutini() {
    if (pazymiai_.empty()) {
        galutinis_ = 0;
        galutinis_mediana_ = 0;
        return;
    }

    double suma = 0;

    for (int pazymys : pazymiai_) {
        suma += pazymys;
    }

    double vidurkis = suma / pazymiai_.size();

    std::sort(pazymiai_.begin(), pazymiai_.end());

    double mediana;
    int n = pazymiai_.size();

    if (n % 2 == 0) {
        mediana = (pazymiai_[n / 2 - 1] +
                   pazymiai_[n / 2]) / 2.0;
    } else {
        mediana = pazymiai_[n / 2];
    }

    galutinis_ = 0.4 * vidurkis + 0.6 * egzaminas_;
    galutinis_mediana_ = 0.4 * mediana + 0.6 * egzaminas_;
}