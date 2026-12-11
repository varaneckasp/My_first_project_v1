#pragma once
#include <string>
#include <vector>
#include <istream>
#include <sstream>
#include <ostream>
#include "zmogus.h"
/**
 * @brief Studento klase, paveldinti Zmogus klase.
 *
 * Saugo studento namu darbu pazymius, egzamino rezultata
 * ir galutinius balus.
 */
class Studentas : public Zmogus {
private:
    std::vector<int> pazymiai_; ///< Namu darbu pazymiai.
    int egzaminas_; ///< Egzamino rezultatas.
    double galutinis_; ///< Galutinis balas, apskaiciuotas pagal vidurki.
    double galutinis_mediana_; ///< Galutinis balas, apskaiciuotas pagal mediana.

public:
    /// @brief Numatytasis konstruktorius.
    Studentas();
    /// @brief Destruktorius, isvalantis studento atributus.
    ~Studentas() override;
    /// @brief Konstruktorius, nuskaitantis studento duomenis is srauto.
    /// @param is Ivesties srautas.
    explicit Studentas(std::istream& is);
    /// @brief Kopijavimo konstruktorius.
    /// @param kitas Studentas, kurio duomenys kopijuojami.
    Studentas(const Studentas& kitas); 
    /// @brief Kopijavimo priskyrimo operatorius.
    /// @param kitas Studentas, kurio duomenys kopijuojami.
    /// @return Nuoroda i dabartini objekta.
    Studentas& operator=(const Studentas& kitas);
    /// @return Namu darbu pazymiai.
    const std::vector<int>& getPazymiai() const;
    /// @return Egzamino rezultatas.
    int getEgzaminas() const; 
    /// @return Galutinis balas.
    double getGalutinis() const; 
    /// @return Galutinis balas, apskaiciuotas pagal mediana.
    double getGalutinisMediana() const;
    /// @brief Nustato namu darbu pazymius.
    /// @param pazymiai Studento namu darbu pazymiai.
    void setPazymiai(const std::vector<int>& pazymiai);
    /// @brief Nustato egzamino rezultata.
    /// @param egzaminas Studento egzamino pazymys.
    void setEgzaminas(int egzaminas);
    /// @brief Apskaiciuoja galutinius balus pagal vidurki ir mediana.
    void skaiciuotiGalutini();
    /// @brief Nuskaito studento duomenis is ivesties srauto.
    /// @param ivestis Ivesties srautas.
    /// @param A Studentas, i kuri irasomi duomenys.
    /// @return Ivesties srauto nuoroda.
    friend std::istream& operator>>(std::istream& ivestis, Studentas& A);
    /// @brief Isveda studento duomenis ir galutinius balus.
    /// @param isvestis Isvesties srautas.
    /// @param A Studentas, kurio duomenys isvedami.
    /// @return Isvesties srauto nuoroda.
    friend std::ostream& operator<<(std::ostream& isvestis, const Studentas& A);
};