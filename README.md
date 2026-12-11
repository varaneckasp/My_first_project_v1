## v2.0 – Doxygen ir Unit Tests

Sioje versijoje sukuriau klasiu dokumentacija su Doxygen,
realizavau unit testus su Catch2 ir sutvarkiau repozitorija.
Taip pat papildziau Studentas klases destruktoriu.

### Doxygen

Dokumentavau Studentas ir Zmogus klases, ju atributus ir metodus.
Dokumentacija galima atidaryti per `doxygen/html/index.html`.

**Studentas klase**

![Studentas](images/v20_doxyfile_studentai.png)

**Zmogus klase**

![Zmogus](images/v20_doxyfile_zmogus.png)

### Unit Tests

Testus realizavau `testai.cpp` faile naudodamas Catch2 v2.13.10.

| Testas | Rezultatas |
|---|---|
| Numatytasis konstruktorius | Sekmingas |
| Galutinis balas pagal vidurki | Sekmingas |
| Galutinis balas pagal mediana | Sekmingas |
| Kopijavimo konstruktorius | Sekmingas |
| Kopijavimo priskyrimo operatorius | Sekmingas |

Visi 5 testai praejo sekmingai.

![Unit tests](images/v20_unit_testai.png)

### Idiegimo instrukcija

Reikia tureti Git, CMake, G++ ir mingw32-make.
Klonuoti repozitorija, pasirinkti v2.0 saka ir terminale ivesti:

```powershell
cmake -S . -B build-v20 -G "MinGW Makefiles" "-DCMAKE_POLICY_VERSION_MINIMUM=3.5"
cmake --build build-v20
```

Catch2 biblioteka parsiunciama automatiskai, todel reikalingas internetas.

### Programos paleidimas

```powershell
.\build-v20\studentai.exe
```

### Naudojimosi instrukcija

1. Pasirinkti vector arba list konteineri.
2. Pasirinkti duomenu ivedimo arba generavimo buda.
3. Pasirinkti vidurki arba mediana.
4. Skaitant is failo pasirinkti skirstymo strategija ir rusiavimo kriteriju.
5. Perziureti gautus rezultatus.

### Testu paleidimas

```powershell
.\build-v20\testai.exe
```

### Doxygen dokumentacijos generavimas

Turint idiegta Doxygen, terminale ivesti:

```powershell
doxygen Doxyfile
```

### Isvados

Visi testai praejo sekmingai, dokumentacija sugeneruota,
o ankstesnis programos funkcionalumas isliko.
Repozitorijoje pasalinti nereikalingi IDE failai.

---
# Studentų pažymių skaičiavimo programa

C++ programa studentų duomenims įvesti, apdoroti, rūšiuoti ir skirstyti pagal galutinį pažymį. Versijų aprašymai pateikiami nuo naujausios iki seniausios.

## v1.5 – Abstrakti klasė ir paveldėjimas

Šioje versijoje sukūriau abstrakčią klasę Zmogus, iš kurios paveldi Studentas klasė.

### Klasių struktūra

| Klasė | Paskirtis |
|---|---|
| Zmogus | Saugo vardą, pavardę ir jų get bei set metodus. |
| Studentas | Saugo pažymius, egzamino rezultatą ir apskaičiuoja galutinius balus. |

Studentas klasėje išlaikyti Rule of Three metodai bei įvesties ir išvesties operatoriai.

### Abstrakčios klasės testavimas

Zmogus klasė padaryta abstrakčia naudojant grynai virtualų destruktorių.

Bandant sukurti Zmogus objektą, gaunama kompiliavimo klaida.

![Abstrakti klase](images/v15_abstrakti_klase.png)

### Paveldėjimo testavimas

Sukūrus Studentas objektą, galima naudoti iš Zmogus klasės paveldėtus get ir set metodus.

![Paveldejimas](images/v15_paveldejimas.png)

### Rule of Three testavimas

Pakeitus objekto A vardą ir pavardę, objektų B ir C duomenys nepasikeitė. Pasibaigus blokui buvo iškviesti visų trijų objektų destruktoriai.

![Rule of Three](images/v15_rule_of_three.png)

### Rankinė ir automatinė įvestis

Patikrinau, ar po paveldėjimo realizavimo vis dar veikia rankinė įvestis, atsitiktinių pažymių generavimas ir išvesties operatorius.

**Rankinė įvestis**

![Rankine ivestis](images/v15_rankinis.png)

**Automatinė įvestis**

![Automatine ivestis](images/v15_automatinis.png)

### 1 000 000 studentų testavimas

Abiem atvejais naudota trečioji skirstymo strategija, vertinimas pagal vidurkį ir rūšiavimas pagal vardą.

| Konteineris | Skaitymas (s) | Skirstymas (s) | Rūšiavimas (s) | Rašymas (s) |
|---|---:|---:|---:|---:|
| vector | 2.15757 | 0.117863 | 0.658009 | 0.692098 |
| list | 2.93409 | 0.0450907 | 0.378848 | 0.717026 |

**Vector**

![Vector 1000000](images/v15_vector_1000000.png)

**List**

![List 1000000](images/v15_list_1000000.png)

Patikrinus rezultatų failus, bendras studentų skaičius buvo 1 000 000.

### Išvados

Realizavus paveldėjimą ir abstrakčią klasę, ankstesnis programos funkcionalumas išliko. Rule of Three metodai, įvesties ir išvesties operatoriai veikia ir po klasių pertvarkymo.

---

## v1.2 – Rule of Three ir operatorių perdengimas

Šioje versijoje realizavau Rule of Three metodus bei įvesties ir išvesties operatorius Studentas klasei. Ankstesnės programos funkcijos išsaugotos.

### Rule of Three

| Metodas | Paskirtis |
|---|---|
| Kopijavimo konstruktorius | Sukuria naują objektą su kito objekto duomenimis. |
| Kopijavimo priskyrimo operatorius | Nukopijuoja duomenis į jau sukurtą objektą. |
| Destruktorius | Iškviečiamas, kai objektas sunaikinamas. |

Destruktoriuje naudojamas `pazymiai_.clear()`. Atmintį automatiškai atlaisvina vector ir string.

### Rule of Three testavimas

Sukūriau tris objektus A, B ir C. Objektas B sukurtas naudojant kopijavimo konstruktorių, o C duomenys priskirti naudojant kopijavimo priskyrimo operatorių.

Pakeitus objekto A vardą, B ir C vardai nepasikeitė. Pasibaigus blokui buvo iškviesti visų trijų objektų destruktoriai. Testavimo metu destruktoriuje laikinai naudojau pranešimą apie objekto sunaikinimą.

![Rule of Three testavimas](images/v12_rule_of_three.png)

### Įvesties ir išvesties operatoriai

- `>>` – naudojamas studentų duomenims nuskaityti iš failo.
- `<<` – naudojamas studento vardui, pavardei ir galutiniams balams išvesti į ekraną.

### Duomenų įvestis ir išvestis

- Rankinė įvestis – studento duomenys įvedami ranka.
- Automatinė įvestis – pažymiai ir egzamino rezultatas generuojami atsitiktinai.
- Įvestis iš failo – duomenys nuskaitomi naudojant `>>` operatorių.
- Išvestis į ekraną – studento rezultatai išvedami naudojant `<<` operatorių.
- Išvestis į failus – studentai įrašomi į vargsiukai.txt ir kietiakai.txt pagal pasirinktą vertinimo kriterijų.

### Rankinės įvesties testavimas


![Rankinė įvestis](images/v12_rankinis.png)

### Automatinio pažymių generavimo testavimas


![Automatinė įvestis](images/v12_automatinis.png)

Pastaba: rankinės ir automatinės įvesties nuotraukose vardas ir pavardė išvesti atvirkštine tvarka. Vėliau ši klaida pataisyta.

### 1 000 000 studentų testavimas

Testavimui naudojau vector ir list konteinerius, trečiąją skirstymo strategiją bei rūšiavimą pagal vardą.

| Konteineris | Vertinimas | Skaitymas (s) | Skirstymas (s) | Rūšiavimas (s) | Rašymas (s) |
|---|---|---:|---:|---:|---:|
| vector | Vidurkis | 2.21502 | 0.107278 | 0.605386 | 0.592325 |
| list | Mediana | 2.14918 | 0.044987 | 0.364818 | 0.716252 |

Abiem atvejais programa sėkmingai atliko visus apdorojimo etapus. Testavimo tikslas buvo patikrinti programos veikimą, o ne palyginti konteinerių spartą.

**Vector**

![Vector 1000000](images/v12_vector_1000000.png)

**List**

![List 1000000](images/v12_list_1000000.png)

### Programos kompiliavimas ir paleidimas

Naudojant jau paruoštą build-v11 aplanką:

```powershell
cmake --build build-v11
.\build-v11\studentai.exe
```

### Išvados

Realizavus Rule of Three metodus ir operatorių perdengimą, ankstesnis programos funkcionalumas išliko. Programa sėkmingai apdorojo duomenis naudojant rankinę, automatinę ir failų įvestį.

---
### v1.1 programos paleidimas

Programai sukompiliuoti naudojamas CMake ir MinGW kompiliatorius.

Kompiliavimo paruošimas:

    cmake -S . -B build-v11 -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Release

Programos kompiliavimas:

    cmake --build build-v11

Programos paleidimas:

    .\build-v11\studentai.exe

Paleidus programą galima pasirinkti vector arba list konteinerį,
duomenų įvedimo būdą, skirstymo strategiją ir automatinį
skirstymo spartos testavimą.

---

## v1.0 – Studentų skirstymo optimizavimas

Šioje versijoje buvo realizuotos ir palygintos trys studentų skirstymo į vargšiukus ir kietiakus strategijos, naudojant std::vector ir `std::list` konteinerius.

### Skirstymo strategijos

**1 strategija:** Studentai skirstomi į du naujus konteinerius – vargšiukus ir kietiakus. Pradinis studentų konteineris lieka nepakeistas.

**2 strategija:** Sukuriamas tik vienas naujas konteineris vargšiukams. Studentai, kurių galutinis balas mažesnis nei 5, perkeliami į šį konteinerį ir pašalinami iš pradinio. Pradiniame konteineryje lieka kietiakai.

**3 strategija:** Optimizuota antroji strategija. vector atveju naudojamas std::partition algoritmas, o list atveju – splice() metodas, leidžiantis perkelti elementus jų nekopijuojant.

### Testavimo metodika

Testavimas atliktas su 1 000, 10 000 ir 100 000 studentų failais. Visi bandymai atlikti naudojant tuos pačius iš anksto sugeneruotus duomenis.

- Vertinimo kriterijus: galutinis balas pagal medianą.
- Kiekviena strategija išmatuota 5 kartus.
- Lentelėse pateikiamas 5 matavimų aritmetinis vidurkis.
- Matuotas tik studentų skirstymo laikas, neįtraukiant failų skaitymo, konteinerio pradinio kopijavimo ir rezultatų įrašymo.

### Testavimo rezultatai

#### 1 000 studentų

| Strategija | Vector (s) | List (s) |
|---|---:|---:|
| 1 | 0.00013338 | 0.00017864 |
| 2 | 0.00124310 | 0.00005228 |
| 3 | 0.00003930 | 0.00001678 |

#### 10 000 studentų

| Strategija | Vector (s) | List (s) |
|---|---:|---:|
| 1 | 0.00084262 | 0.00133798 |
| 2 | 0.10790800 | 0.00042672 |
| 3 | 0.00036408 | 0.00009348 |

#### 100 000 studentų

| Strategija | Vector (s) | List (s) |
|---|---:|---:|
| 1 | 0.01462300 | 0.01922810 |
| 2 | 11.46880000 | 0.00912214 |
| 3 | 0.00876394 | 0.00371986 |

### Rezultatų analizė

Pagal gautus rezultatus greičiausiai veikė 3 strategija su abiem konteineriais. Lėčiausia buvo 2 strategija su vector, nes trinant studentus reikia perstumti likusius elementus. Su list ši problema nepasireiškia, todėl jis veikė greičiau.

3 strategijoje naudojami partition ir splice metodai leido pasiekti geresnius rezultatus. Didėjant studentų skaičiui, skirtumai tarp strategijų tapo dar didesni.

### Išvados

Atlikus bandymus matyti, kad programos greitis priklauso ne tik nuo konteinerio, bet ir nuo pasirinktos skirstymo strategijos. Visuose atliktuose bandymuose geriausiai pasirodė 3 strategija.


### Testavimo nuotraukos

1000 studentų, vector:

![Vector 1000](images/vector2_1000.png)

1000 studentų, list:

![List 1000](images/list2_1000.png)

10 000 studentų, vector:

![Vector 10 000](images/vector2_10000.png)

10 000 studentų, list:

![List 10 000](images/list2_10000.png)

100 000 studentų, vector:

![Vector 100 000](images/vector2_100000.png)

100 000 studentų, list:

![List 100 000](images/list2_100000.png)


### Programos diegimas ir paleidimas

Programai sukompiliuoti naudojamas CMake ir C++ kompiliatorius MinGW.

Terminale vykdomos komandos:

    cmake -S . -B build-mingw -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Release

    cmake --build build-mingw

Programa paleidžiama komanda:

    .\build-mingw\studentai.exe

Paleidus programą galima pasirinkti vector arba list konteinerį, duomenų įvedimo būdą ir studentų skirstymo strategiją.

---

## v0.3 – vector ir list spartos tyrimas

Palyginau vector ir list konteinerių spartą apdorojant 1000, 10000, 100000, 1000000 ir 10000000 studentų failus.

Kiekvieną failą su abiem konteineriais išbandžiau po 3 kartus. Visuose bandymuose studentai buvo skirstomi pagal galutinio pažymio vidurkį ir rūšiuojami pagal pavardę.

### Kompiuterio parametrai

- CPU: AMD Ryzen 5 220
- RAM: 16 GB DDR5
- SSD: 480 GB NVMe

### Testavimo rezultatai

Lentelėje pateikti 3 bandymų vidurkiai sekundėmis.

| Studentai | Konteineris | Skaitymas | Skirstymas | Rūšiavimas | Rašymas |
|---|---|---:|---:|---:|---:|
| 1000 | vector | 0.0154 | 0.0007 | 0.0030 | 0.0214 |
| 1000 | list | 0.0062 | 0.0006 | 0.0006 | 0.0031 |
| 10000 | vector | 0.0402 | 0.0061 | 0.0442 | 0.0125 |
| 10000 | list | 0.0411 | 0.0044 | 0.0053 | 0.0143 |
| 100000 | vector | 0.4275 | 0.0523 | 0.5872 | 0.1162 |
| 100000 | list | 0.4517 | 0.0483 | 0.0800 | 0.1331 |
| 1000000 | vector | 3.6866 | 0.6582 | 6.1325 | 1.0118 |
| 1000000 | list | 3.7840 | 0.5130 | 1.1225 | 1.5772 |
| 10000000 | vector | 48.5395 | 5.0087 | 65.8691 | 9.6691 |
| 10000000 | list | 49.6147 | 4.4198 | 10.8572 | 11.0980 |

### Išvados

Atliekant bandymus pastebėjau, kad list konteineris gerokai greičiau rūšiuoja studentus, ypač esant dideliam jų skaičiui. Tuo tarpu vector dažniausiai buvo greitesnis skaitant ir rašant failus.

Pagal bendrą apdorojimo laiką mano programoje geresnius rezultatus parodė list konteineris.


### Testavimo nuotraukos

### 1000 studentų

**Vector**

![Vector 1000](images/vector_1000.png)

**List**

![List 1000](images/list_1000.png)

### 1 000 000 studentų

**Vector**

![Vector 1000000](images/vector_1000000.png)

**List**

![List 1000000](images/list_1000000.png)

### 10 000 000 studentų

**Vector**

![Vector 10000000](images/vector_10000000.png)

**List**

![List 10000000](images/list_10000000.png)
