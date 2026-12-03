#pragma once
#include <string>

class Zmogus {
    protected:
        std::string vardas_;
        std::string pavarde_;
    public:
        Zmogus() : vardas_(""), pavarde_("") {
        }
        virtual ~Zmogus() =  0;
        const std::string& getVardas() const {
            return vardas_;
        }
        const std::string& getPavarde() const {
            return pavarde_;
        }
        void setVardas(const std::string& vardas) {
            vardas_ = vardas;
        }
        void setPavarde(const std::string& pavarde) {
            pavarde_ = pavarde;
        }
};
inline Zmogus::~Zmogus() {
    vardas_.clear();
    pavarde_.clear();
}