#define CATCH_CONFIG_MAIN
#include <catch2/catch.hpp>
#include "studentas.h"

TEST_CASE("Studento konstruktorius") {
    Studentas A;

    REQUIRE(A.getVardas().empty());
    REQUIRE(A.getPavarde().empty());
    REQUIRE(A.getEgzaminas() == 0);
}