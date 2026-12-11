#pragma once
#include <string>
/**
 * @brief Abstrakti bazine zmogaus klase.
 *
 * Saugo zmogaus varda ir pavarde.
 * Is sios klases paveldi Studentas klase.
 */
class Zmogus {
    protected:
        std::string vardas_; ///< Zmogaus vardas.
        std::string pavarde_; ///< Zmogaus pavarde.
    public:
         /// Numatytasis konstruktorius.
        Zmogus() : vardas_(""), pavarde_("") {
        }
         /// Grynai virtualus destruktorius.
        virtual ~Zmogus() =  0;
         /// @return Zmogaus vardas.
        const std::string& getVardas() const {
            return vardas_;
        }
         /// @return Zmogaus pavarde.
        const std::string& getPavarde() const {
            return pavarde_;
        }
        /// @param vardas Naujas zmogaus vardas.
        void setVardas(const std::string& vardas) {
            vardas_ = vardas;
        }
        /// @param pavarde Nauja zmogaus pavarde.
        void setPavarde(const std::string& pavarde) {
            pavarde_ = pavarde;
        }
};
inline Zmogus::~Zmogus() {
    vardas_.clear();
    pavarde_.clear();
}