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
};
inline Zmogus::~Zmogus() {
    vardas_.clear();
    pavarde_.clear();
}