#define CATCH_CONFIG_MAIN
#include <catch2/catch.hpp>
#include "studentas.h"

TEST_CASE("Studento konstruktorius") {
    Studentas A;

    REQUIRE(A.getVardas().empty());
    REQUIRE(A.getPavarde().empty());
    REQUIRE(A.getEgzaminas() == 0);
}
TEST_CASE("Galutinis balas pagal vidurki") {
    Studentas A;
    A.setPazymiai({7, 8, 10});
    A.setEgzaminas(9);

    REQUIRE(A.getGalutinis() == Approx(8.733333));
}
TEST_CASE("Galutinis balas pagal mediana") {
    Studentas A;
    A.setPazymiai({7, 8, 10});
    A.setEgzaminas(9);

    REQUIRE(A.getGalutinisMediana() == Approx(8.6));
}
TEST_CASE("Kopijavimo konstruktorius") {
    Studentas A;
    A.setVardas("Jonas");
    A.setPavarde("Jonaitis");
    A.setPazymiai({8, 9, 10});
    A.setEgzaminas(9);

    Studentas B(A);

    A.setVardas("Petras");

    REQUIRE(B.getVardas() == "Jonas");
    REQUIRE(B.getPavarde() == A.getPavarde());
    REQUIRE(B.getPazymiai() == A.getPazymiai());
    REQUIRE(B.getEgzaminas() == A.getEgzaminas());
}
TEST_CASE("Kopijavimo priskyrimo operatorius") {
    Studentas A;
    A.setVardas("Jonas");
    A.setPavarde("Jonaitis");
    A.setPazymiai({8, 9, 10});
    A.setEgzaminas(9);

    Studentas B;
    B = A;

    A.setVardas("Petras");

    REQUIRE(B.getVardas() == "Jonas");
    REQUIRE(B.getPavarde() == A.getPavarde());
    REQUIRE(B.getPazymiai() == A.getPazymiai());
    REQUIRE(B.getEgzaminas() == A.getEgzaminas());
}