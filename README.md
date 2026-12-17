# Pirmas.Projektas

Apie programa:
Tai C++ programa, skirta studentų duomenims apdoroti ir jų galutiniams pažymiams apskaičiuoti.
Galutinis pažymys apskaičiuojamas pagal formulę: Galutinis = 0,4 * namų darbų vidurkis + 0,6 * egzamino pažymys.
Programa taip pat gali apskaičiuoti galutinį pažymį naudojant namų darbų medianą.

Programa leidžia:
- Įvesti studentų duomenis rankiniu būdu.
- Atsitiktinai generuoti studentų pažymius.
- Nuskaityti studentų duomenis iš tekstinio failo.
- Generuoti tekstinius failus su pasirinktu studentų kiekiu.
- Suskirstyti studentus į dvi grupes pagal galutinį pažymį.
- Rikiuoti studentus pagal vardą, pavardę arba galutinį pažymį.
- Išsaugoti suskirstytus studentus atskiruose tekstiniuose failuose.
- Išmatuoti pagrindinių duomenų apdorojimo operacijų trukmę.

Versija 0.2
Šioje versijoje pridėta:

1. Studentų failų generavimas su 1 000, 10 000, 100 000, 1 000 000 ir 10 000 000 įrašų.
2. Studentų skirstymas į dvi grupes:
   - Vargsiukai – galutinis pažymys mažesnis nei 5,0.
   - kietiakiai – galutinis pažymys ne mažesnis nei 5,0.
3. Abiejų grupių išsaugojimas failuose `vargsiukai.txt` ir `kietiakiai.txt`.
4. Rikiavimas pagal vartotojo pasirinktą kriterijų.
5. Failo nuskaitymo, studentų skirstymo, rūšiavimo ir rezultatų įrašymo laiko matavimas.
6. Programos kodo suskirstymas į antraštinius (`.h`) ir realizacijos (`.cpp`) failus.
7. Studentų perkėlimas į grupes naudojant `std::move()`.

Programos paaleidimas:
Programai reikalingas C++ kompiliatorius, pavyzdžiui, `g++`.
Kompiliavimas:

g++ -std=c++11 pagrindinis.cpp funkcijos.cpp -o programa

Paleidimas:
./programa

Paleidus programą, galima pasirinkti vieną iš trijų veiksmų:

- `1` – įvesti studentų duomenis.
- `2` – nuskaityti studentus iš failo.
- `3` – sugeneruoti studentų failą.

Pasirinkus failo nuskaitymą, programa paprašo įvesti failo pavadinimą ir pasirinkti rūšiavimo būdą:

- `1` – pagal vardą.
- `2` – pagal pavardę.
- `3` – pagal galutinį pažymį.

Našumo tyrimas:

Buvo naudojami penki skirtingo dydžio studentų duomenų failai. Kiekvienas failas buvo apdorotas 3 kartus, pasirinkus rūšiavimą pagal galutinį pažymį.

Atskirai matuotas:

- Failo nuskaitymas.
- Studentų skirstymas į grupes.
- Studentų rūšiavimas.
- Rezultatų įrašymas į du failus.

Toliau pateikiami trijų bandymų laikų aritmetiniai vidurkiai sekundėmis.

| Studentų kiekis | Nuskaitymas (s) | Skirstymas (s) | Rūšiavimas (s) | Įrašymas (s) |
|---|---:|---:|---:|---:|
| 1 000 | 0,00897 | 0,00055 | 0,00334 | 0,06921 |
| 10 000 | 0,04304 | 0,00582 | 0,04162 | 0,02209 |
| 100 000 | 0,25539 | 0,04008 | 0,39605 | 0,17118 |
| 1 000 000 | 2,27400 | 0,44161 | 5,36025 | 1,80220 |
| 10 000 000 | 23,93310 | 4,07036 | 67,51763 | 17,40193 |

Tyrimo išvados:

Didėjant studentų kiekiui, ilgėja duomenų nuskaitymo, skirstymo, rūšiavimo ir įrašymo laikas.
Didžiausiems failams daugiausia laiko užtruko studentų rūšiavimas pagal galutinį pažymį.
Mažų failų matavimo rezultatai labiau svyravo, nes trumpoms operacijoms didesnę santykinę įtaką gali turėti operacinės sistemos ir disko apkrova.
Programa sėkmingai apdorojo visus penkis failų dydžius, įskaitant 10 000 000 studentų.

Pastabos:

Dideli sugeneruoti duomenų failai nėra būtini programos kodui saugoti GitHub saugykloje. Juos galima sugeneruoti naudojant trečiąjį programos meniu pasirinkimą.
Ateities versijose galima toliau optimizuoti programos atminties naudojimą ir duomenų apdorojimo spartą.

## Versija 0.3

Šioje versijoje atliktas `std::vector` ir `std::list` konteinerių našumo palyginimas.

### Pagrindiniai pakeitimai

1. Pridėta galimybė programos pradžioje pasirinkti konteinerį:
   - `1` – `std::vector<studentas>`.
   - `2` – `std::list<studentas>`.
2. Abu konteineriai naudojami studentų duomenims nuskaityti, skirstyti, rūšiuoti ir rezultatams įrašyti.
3. `std::vector` studentai į grupes perkeliami naudojant `std::move()`.
4. `std::list` studentai į grupes perkeliami naudojant `splice()`.
5. `std::vector` rūšiuojamas naudojant `std::sort()`, o `std::list` – `list.sort()`.
6. Rankiniu būdu įvedant studentų duomenis, išvedamas studento objekto atminties adresas.
7. Atliktas abiejų konteinerių našumo tyrimas su penkiais skirtingo dydžio duomenų failais.

### Testavimo kompiuteris

| Komponentas | Specifikacija |
|---|---|
| Procesorius | Snapdragon X 12-core X1E80100 |
| Procesoriaus dažnis | 3,40 GHz |
| Procesoriaus branduoliai | 12 |
| Operatyvioji atmintis | 16 GB LPDDR5 |
| RAM greitis | 8448 MT/s |
| Diskas | NVMe SSD |
| Operacinė sistema | Windows |

### Našumo tyrimo metodika

Buvo lyginami `std::vector<studentas>` ir `std::list<studentas>` konteineriai.

Naudoti penki duomenų failų dydžiai: 1 000, 10 000, 100 000, 1 000 000 ir 10 000 000 studentų.

Kiekvienas failas buvo apdorotas po tris kartus su kiekvienu konteineriu, naudojant tuos pačius pradinius duomenis.

Visuose `v0.3` bandymuose studentai rūšiuoti pagal pavardę.

Atskirai matuotos keturios operacijos:
- Duomenų nuskaitymas iš failo.
- Studentų skirstymas į vargšiukus ir kietiakus.
- Abiejų grupių rūšiavimas.
- Rezultatų įrašymas į failus.

Lentelėse pateikiami trijų bandymų aritmetiniai vidurkiai sekundėmis. Bendra trukmė apskaičiuota sudėjus keturių matuotų operacijų laikus. Vartotojo pasirinkimų įvedimo laikas neįtrauktas.

### v0.3 našumo tyrimo rezultatai

Toliau pateikiami trijų bandymų aritmetiniai vidurkiai sekundėmis. Abiem konteineriams naudoti tie patys pradiniai failai, o studentai rūšiuoti pagal pavardę.

#### `std::vector` rezultatai

| Studentų kiekis | Nuskaitymas (s) | Skirstymas (s) | Rūšiavimas (s) | Įrašymas (s) | Iš viso (s) |
|---|---:|---:|---:|---:|---:|
| 1 000 | 0.013502 | 0.001334 | 0.002523 | 0.007550 | 0.024909 |
| 10 000 | 0.032267 | 0.004813 | 0.028066 | 0.024028 | 0.089174 |
| 100 000 | 0.241075 | 0.049694 | 0.319308 | 0.162798 | 0.772875 |
| 1 000 000 | 2.224707 | 0.408699 | 3.233653 | 1.658493 | 7.525552 |
| 10 000 000 | 23.797733 | 3.921900 | 33.888500 | 16.361067 | 77.969200 |

#### `std::list` rezultatai

| Studentų kiekis | Nuskaitymas (s) | Skirstymas (s) | Rūšiavimas (s) | Įrašymas (s) | Iš viso (s) |
|---|---:|---:|---:|---:|---:|
| 1 000 | 0.004267 | 0.000402 | 0.000618 | 0.016526 | 0.021813 |
| 10 000 | 0.032968 | 0.001950 | 0.007142 | 0.057715 | 0.099775 |
| 100 000 | 0.246004 | 0.017517 | 0.063136 | 0.395943 | 0.722600 |
| 1 000 000 | 2.227920 | 0.157941 | 0.633990 | 3.734443 | 6.754294 |
| 10 000 000 | 22.328300 | 1.543723 | 7.656810 | 37.861533 | 69.390366 |

#### Bendros trukmės palyginimas

| Studentų kiekis | `std::vector` (s) | `std::list` (s) | Greitesnis konteineris |
|---|---:|---:|---|
| 1 000 | 0.024909 | 0.021813 | `list` |
| 10 000 | 0.089174 | 0.099775 | `vector` |
| 100 000 | 0.772875 | 0.722600 | `list` |
| 1 000 000 | 7.525552 | 6.754294 | `list` |
| 10 000 000 | 77.969200 | 69.390366 | `list` |

### v0.3 tyrimo išvados

1. Didėjant studentų skaičiui, abiejų konteinerių apdorojimo trukmė ilgėjo.
2. `std::list` skirstymo operacija visuose atliktuose bandymuose buvo greitesnė. Tam įtakos turi naudojama `splice()` funkcija, leidžianti perkelti sąrašo elementus nekopijuojant studentų objektų.
3. `std::list` rūšiavimas pagal pavardę visuose atliktuose bandymuose buvo greitesnis nei `std::vector` rūšiavimas.
4. `std::vector` visuose bandymuose greičiau įrašė suskirstytus studentus į tekstinius failus.
5. Apdorojant 10 000 000 studentų, vidutinė bendra `vector` trukmė buvo apie 77,97 s, o `list` – apie 69,39 s.
6. Tyrimas parodė, kad konteinerio našumas priklauso nuo atliekamos operacijos. Vienas konteineris nebūtinai yra greičiausias visais atvejais.
7. Mažų failų rezultatai gali labiau svyruoti dėl sistemos apkrovos, disko talpyklos ir kitų aplinkybių.

### v0.3 našumo tyrimo ekrano nuotraukos

Toliau pateikiami 10 000 000 studentų apdorojimo rezultatai naudojant abu konteinerius.

**std::vector rezultatai:**

![10 milijonų studentų – vector](screenshots/Vector_1_10000000.png)

**std::list rezultatai:**

![10 milijonų studentų – list](screenshots/List_1_10000000.png)

# Versija 1.0

## Pagrindiniai pakeitimai

Šioje versijoje įgyvendintos ir palygintos trys studentų skirstymo į vargšiukus ir kietiakus strategijos, naudojant `std::vector` ir `std::list` konteinerius.

Programa leidžia pasirinkti:

- Konteinerį: `std::vector` arba `std::list`.
- Vieną iš trijų studentų skirstymo strategijų.
- Studentų duomenų įvedimą, nuskaitymą iš failo arba failo generavimą.
- Rikiavimą pagal vardą, pavardę arba galutinį pažymį.

### 1 strategija – kopijavimas į du konteinerius

Sukuriami du nauji konteineriai: `vargsiukai` ir `kietiakiai`.

Studentai pagal galutinį pažymį nukopijuojami į atitinkamą konteinerį. Pradinis `studentai` konteineris lieka nepakeistas.

### 2 strategija – vienas papildomas konteineris

Sukuriamas tik `vargsiukai` konteineris.

- `std::vector` atveju vargšiukai perkeliami į naują konteinerį, o iš pradinio šalinami naudojant `erase()`.
- `std::list` atveju naudojamas `splice()`, leidžiantis perkelti elementus nekopijuojant studentų objektų.

Pradiniame konteineryje lieka kietiakai.

### 3 strategija – optimizuotas skirstymas

Trečioji strategija skirta pagerinti antrosios strategijos efektyvumą.

- `std::vector` naudojamas `std::stable_partition()`, `std::make_move_iterator()` ir vienkartinis elementų intervalo pašalinimas naudojant `erase()`.
- `std::list` naudojamas `splice()`, nes ši operacija leidžia efektyviai perkelti sąrašo elementus.

`std::list` antroji ir trečioji strategijos naudoja iš esmės tą patį skirstymo būdą, todėl jų vykdymo laikai yra panašūs.

## Našumo tyrimo metodika

Testavimas atliktas tuo pačiu kompiuteriu, kuris naudotas `v0.3` tyrime:

| Komponentas | Specifikacija |
|---|---|
| Procesorius | Snapdragon X 12-core X1E80100 |
| Dažnis | 3,40 GHz |
| RAM | 16 GB LPDDR5 |
| RAM greitis | 8448 MT/s |
| Diskas | NVMe SSD |
| Operacinė sistema | Windows |

Naudoti keturi duomenų failų dydžiai:

- 10 000 studentų.
- 100 000 studentų.
- 1 000 000 studentų.
- 10 000 000 studentų.

Visuose bandymuose naudoti tie patys atitinkamo dydžio pradiniai duomenų failai, o studentai rūšiuoti pagal pavardę.

Buvo matuojamas studentų skirstymo į dvi grupes laikas.

Mažesnių duomenų rinkinių bandymai kartoti, o 10 milijonų studentų rinkiniui atliktas vienas kiekvienos išbandytos kombinacijos matavimas.

## v1.0 našumo tyrimo rezultatai

Lentelėse pateikti skirstymo laikai sekundėmis. Mažesnė reikšmė reiškia greitesnį skirstymą.

### 10 000 studentų

| Konteineris | 1 strategija | 2 strategija | 3 strategija |
|---|---:|---:|---:|
| `std::vector` | 0,006548 | 2,190730 | 0,005560 |
| `std::list` | 0,006196 | 0,001700 | 0,002143 |

Pateikti dviejų naujausių bandymų vidurkiai.

### 100 000 studentų

| Konteineris | 1 strategija | 2 strategija | 3 strategija |
|---|---:|---:|---:|
| `std::vector` | 0,049056 | — | 0,053861 |
| `std::list` | 0,056017 | 0,018547 | 0,013883 |

Pateikti trijų bandymų vidurkiai.

### 1 000 000 studentų

| Konteineris | 1 strategija | 2 strategija | 3 strategija |
|---|---:|---:|---:|
| `std::vector` | 0,512343 | — | 0,500251 |
| `std::list` | 0,451928 | 0,128858 | 0,124129 |

Pateikti trijų bandymų vidurkiai.

### 10 000 000 studentų

| Konteineris | 1 strategija | 2 strategija | 3 strategija |
|---|---:|---:|---:|
| `std::vector` | 4,715320 | — | 4,410240 |
| `std::list` | 4,407810 | 1,273200 | 1,219780 |

Pateikti trijų bandymų rezultatai.

`std::vector` antroji strategija su didesniais failais nebuvo testuojama dėl pakartotinio `erase()` naudojimo. Ši operacija gali reikalauti perstumti daugybę elementų, todėl bendras skirstymo laikas gali labai padidėti.

## Tyrimo išvados

1. Pirmoji strategija yra paprasta, tačiau reikalauja papildomos atminties, nes studentai kopijuojami į du naujus konteinerius, išsaugant pradinį.
2. Antroji `std::vector` strategija pasirodė neefektyvi dėl kartotinio elementų šalinimo iš konteinerio vidurio.
3. Trečioji `std::vector` strategija reikšmingai pagerino skirstymo greitį, palyginti su antrąja strategija. Naudojant `std::stable_partition()` išvengiama pakartotinio kiekvieno vargšiuko šalinimo.
4. `std::list` antroji ir trečioji strategijos buvo greitesnės už pirmąją, nes `splice()` leidžia perkelti elementus nekopijuojant studentų objektų.
5. Apdorojant 10 000 000 studentų, greičiausiai iš išbandytų variantų veikė trečioji `std::list` strategija – 1,219780 s.
6. Rezultatai parodė, kad skirtingų konteinerių ir algoritmų efektyvumas priklauso nuo jų atliekamų operacijų. Mažesnių duomenų rinkinių rezultatai gali svyruoti dėl kompiuterio apkrovos ir kitų veiksnių.

## Programos kompiliavimas ir paleidimas

Projektui naudojamas C++17 standartas.

### Kompiliavimas naudojant g++

```bash
g++ -std=c++17 pagrindinis.cpp funkcijos.cpp -o programa
```

Paleidimas:

```bash
./programa
```

### Kompiliavimas naudojant CMake

Projekte yra `CMakeLists.txt` failas.

```bash
cmake -S . -B build
cmake --build build
```

Sukompiliuota programa bus `build` kataloge arba kompiliavimo sistemos sukurtame konfigūracijos poaplankyje.

# Versija 1.1

## Pagrindiniai pakeitimai

Šioje versijoje `struct studentas` pakeista į `class studentas`.

Studento duomenys tapo privatūs, o jų pasiekimui naudojami getteriai ir setteriai. Klasėje realizuoti konstruktoriai, destruktorius, duomenų nuskaitymo ir galutinio pažymio skaičiavimo metodai.

Išsaugotos abi talpyklos (`std::vector` ir `std::list`) bei visos trys studentų skirstymo strategijos.

## Našumo tyrimo metodika

Buvo palygintos `struct` (v1.0) ir `class` (v1.1) programų versijos.

Naudotas GCC 14.2.0 kompiliatorius ir C++17 standartas.

Tyrimui naudoti 100 000 ir 1 000 000 studentų duomenų failai. Visuose bandymuose pasirinktas `std::vector` konteineris, trečioji studentų skirstymo strategija ir rikiavimas pagal pavardę.

Abi programos kompiliuotos su `-O1`, `-O2` ir `-O3` optimizacijomis.

Kiekvienas bandymas pakartotas tris kartus. Buvo matuojamas failo nuskaitymo, studentų skirstymo, rikiavimo ir rezultatų įrašymo laikas. Lentelėse pateikiami trijų bandymų aritmetiniai vidurkiai.

Papildomai palyginti sukompiliuotų `.exe` failų dydžiai.

## Struct ir class našumo palyginimas

Lentelėje pateikiami trijų bandymų vidurkiai sekundėmis. Bendras laikas apskaičiuotas sudėjus failo nuskaitymo, studentų skirstymo, rikiavimo ir įrašymo trukmes.

| Optimizacija | Studentų kiekis | Struct (s) | Class (s) |
|---|---:|---:|---:|
| -O1 | 100 000 | 0,410189 | 0,400322 |
| -O1 | 1 000 000 | 4,815106 | 4,715070 |
| -O2 | 100 000 | 0,478160 | 0,436912 |
| -O2 | 1 000 000 | 6,131976 | 6,023100 |
| -O3 | 100 000 | 0,429990 | 0,435793 |
| -O3 | 1 000 000 | 5,070563 | 4,401532 |

## Vykdomųjų failų dydžių palyginimas

| Optimizacija | Struct (.exe dydis baitais) | Class (.exe dydis baitais) |
|---|---:|---:|
| -O1 | 166 885 | 177 485 |
| -O2 | 155 728 | 161 908 |
| -O3 | 166 156 | 172 830 |

## v1.1 našumo tyrimo išvados

1. Atlikus bandymus su 100 000 ir 1 000 000 studentų, paaiškėjo, kad `struct` ir `class` programų vykdymo laikai daugeliu atvejų skiriasi nežymiai.
2. Naudojant `-O1` ir `-O2` optimizacijas, abiejų dydžių duomenų rinkiniuose `class` versija veikė šiek tiek greičiau.
3. Naudojant `-O3` optimizaciją ir 100 000 studentų, greitesnė buvo `struct` versija, o su 1 000 000 studentų – `class` versija.
4. Mažiausi `.exe` failai abiejose programų versijose gauti naudojant `-O2` optimizaciją. Visais trimis optimizacijos lygiais `struct` programos vykdomasis failas buvo mažesnis.
5. Didesnis optimizacijos lygis ne visada reiškė trumpesnį vykdymo laiką. Rezultatams įtakos galėjo turėti disko apkrova, operacinės sistemos procesai ir kitos aplinkybės.
6. Rezultatai neįrodo, kad `class` savaime yra greitesnė už `struct`, nes tarp v1.0 ir v1.1 versijų pasikeitė ir dalis programos realizacijos.
7. Naujoji `class studentas` versija leidžia geriau užtikrinti duomenų inkapsuliavimą, nes studento duomenys yra privatūs ir pasiekiami per viešus klasės metodus.


## v1.1 programos kompiliavimas ir paleidimas

Programai reikalingas C++17 standartą palaikantis kompiliatorius.

### Kompiliavimas naudojant g++

```bash
g++ -std=c++17 pagrindinis.cpp funkcijos.cpp studentas.cpp -o PirmasProjektas.exe
```

Programos paleidimas Windows aplinkoje:

```cmd
PirmasProjektas.exe
```

### Kompiliavimas naudojant CMake

Projektas kompiliuotas naudojant GCC 14.2.0 ir MinGW Makefiles.

Windows CMD aplinkoje:

```cmd
set "PATH=C:\Program Files\CodeBlocks\MinGW\bin;%PATH%"
cmake -S . -B build-v1.1 -G "MinGW Makefiles"
cmake --build build-v1.1
```

Programos paleidimas:

```cmd
build-v1.1\PirmasProjektas.exe
```

### Kompiliavimas su optimizacijomis

Našumo tyrimams naudoti kompiliatoriaus optimizavimo lygiai `-O1`, `-O2` ir `-O3`.

Kiekvienam optimizavimo lygiui programa buvo kompiliuojama atskirai, naudojant tą patį GCC 14.2.0 kompiliatorių.

Programos vykdomąjį failą sudaro trys šaltinio failai: `pagrindinis.cpp`, `funkcijos.cpp` ir `studentas.cpp`.



## v1.1 programos veikimo patikrinimas

Programos funkcionalumas buvo patikrintas naudojant rankiniu būdu įvestus studentų duomenis ir sugeneruotus duomenų failus.

Atlikti šie patikrinimai:

1. Programa sėkmingai sukompiliuota naudojant CMake ir GCC 14.2.0.
2. Patikrintas rankinis studentų duomenų įvedimas bei galutinio pažymio skaičiavimas pagal vidurkį ir medianą.
3. Sugeneruotas 10 studentų failas ir patikrintas jo nuskaitymas.
4. Patikrinta trečioji skirstymo strategija su `std::vector`.
5. Patikrintos visos trys skirstymo strategijos su `std::list`.
6. Patikrintas studentų rikiavimas pagal pavardę ir rezultatų įrašymas į atskirus failus.
7. Sugeneruoti 100 000 ir 1 000 000 studentų duomenų failai.
8. Atlikti `struct` ir `class` našumo bandymai su `-O1`, `-O2` ir `-O3` optimizacijomis.

Naudojant 10 studentų bandomąjį failą, iš viso gauti 3 vargšiukai ir 7 kietiakiai. Patikrinta, kad jų galutiniai pažymiai ir išvesties failai yra teisingi.

Visos išbandytos programos funkcijos veikė tinkamai.


# Versija 1.2

## Pagrindiniai pakeitimai

Šioje versijoje papildyta ankstesnėje v1.1 versijoje sukurta `studentas` klasė.

Pagrindiniai pakeitimai:

1. Aiškiai realizuotas kopijavimo konstruktorius.
2. Aiškiai realizuotas kopijavimo priskyrimo operatorius.
3. Išsaugotas numatytasis destruktorius.
4. Perkrautas įvesties operatorius `>>`.
5. Perkrautas išvesties operatorius `<<`.
6. Išsaugotas ankstesnis programos funkcionalumas ir visos trys studentų skirstymo strategijos.

## Rule of Three realizacija

`Rule of Three` – tai C++ taisyklė, susijusi su trimis specialiaisiais klasės metodais: kopijavimo konstruktoriumi, kopijavimo priskyrimo operatoriumi ir destruktoriumi.

| Metodas | Realizacija | Paskirtis |
|---|---|---|
| Kopijavimo konstruktorius | `studentas(const studentas& kitas)` | Sukuria naują objektą, nukopijuodamas kito studento duomenis |
| Kopijavimo priskyrimo operatorius | `operator=(const studentas& kitas)` | Kopijuoja duomenis į jau egzistuojantį objektą |
| Destruktorius | `~studentas()` | Iškviečiamas sunaikinant studento objektą |

### Kopijavimo konstruktorius

Kopijavimo konstruktorius aprašytas `studentas.h` faile, o jo realizacija pateikta `studentas.cpp`.

Jis nukopijuoja studento vardą, pavardę, namų darbų pažymių vektorių ir egzamino pažymį.

Pavyzdys:

```cpp
studentas pirmas("Jonas", "Jonaitis", {8, 9}, 10);
studentas antras = pirmas;
```

Šiuo atveju sukuriamas naujas objektas `antras`, kurio duomenys nukopijuojami iš `pirmas`.

### Kopijavimo priskyrimo operatorius

Kopijavimo priskyrimo operatorius leidžia nukopijuoti studento duomenis į jau egzistuojantį objektą.

Pavyzdys:

```cpp
studentas pirmas("Jonas", "Jonaitis", {8, 9}, 10);
studentas antras;
antras = pirmas;
```

Operatoriaus realizacijoje naudojama sąlyga `this != &kitas`, kuri patikrina, ar objektas nėra priskiriamas pats sau.

### Destruktorius

Destruktorius realizuotas taip:

```cpp
studentas::~studentas() = default;
```

Kadangi klasėje naudojami `std::string` ir `std::vector`, papildomas rankinis atminties atlaisvinimas nereikalingas.

Klasėje taip pat išsaugoti numatytieji perkėlimo konstruktorius ir perkėlimo priskyrimo operatorius.

## Įvesties ir išvesties operatorių perkrovimas

v1.2 versijoje realizuoti du papildomi operatoriai, leidžiantys naudoti `studentas` objektus su standartiniais C++ duomenų srautais.

| Operatorius | Paskirtis | Naudojimo pavyzdys |
|---|---|---|
| `operator>>` | Nuskaito studento duomenis iš įvesties srauto | `std::cin >> s;` |
| `operator<<` | Išveda studento duomenis į išvesties srautą | `std::cout << s;` |

### Įvesties operatorius `>>`

Operatorius realizuotas `studentas.cpp` faile:

```cpp
std::istream& operator>>(std::istream& is, studentas& s){
    return s.readStudent(is);
}
```

Operatorius naudoja jau anksčiau realizuotą `readStudent()` metodą.

Duomenys nuskaitomi iš vienos eilutės tokia tvarka:

`Pavarde Vardas ND1 ND2 ... Egzaminas`

Pavyzdžiui:

`Jonaitis Jonas 8 9 10`

Paskutinis pažymys laikomas egzamino rezultatu, o ankstesni – namų darbų pažymiais.

Nuskaitymo funkcija taip pat tikrina, ar pažymiai patenka į intervalą nuo 1 iki 10.

### Išvesties operatorius `<<`

Išvesties operatorius realizuotas `studentas.cpp` faile.

Jis išveda studento pavardę, vardą, namų darbų pažymius ir egzamino rezultatą.

Pavyzdys:

```cpp
studentas s("Jonas", "Jonaitis", {8, 9}, 10);
std::cout << s;
```

Numatoma išvestis:

`Jonaitis Jonas 8 9 10`

Operatorius naudoja klasės getterius, todėl jam nereikia tiesiogiai pasiekti privačių studento duomenų.

Išvesties formatas suderintas su įvesties operatoriaus naudojamu formatu, todėl išsaugotus studentų įrašus galima vėl nuskaityti.

## v1.2 pakeitimų paskirtis

Įgyvendinti metodai leidžia patogiau kopijuoti studentų objektus ir naudoti juos su C++ įvesties bei išvesties srautais.

Šie operatoriai gali būti naudojami tiek esamoje programoje, tiek ateityje kuriamose programose, kurios naudos `studentas` klasę.

Detalesni įvesties ir išvesties naudojimo scenarijai bei demonstracijos aprašomi kitame skyriuje.



## v1.2 duomenų įvestis ir išvestis

### Duomenų įvedimo ir išvedimo būdai

| Būdas | Aprašymas |
|---|---|
| Rankinis įvedimas | Studentų duomenys įvedami klaviatūra |
| Automatinis generavimas | Programa generuoja studentų duomenis ir pažymius |
| Nuskaitymas iš failo | Studentų duomenys nuskaitomi iš tekstinio failo |
| Išvestis į ekraną | Studentų duomenys parodomi konsolėje |
| Išvestis į failą | Studentų duomenys išsaugomi tekstiniame faile |

### Įvesties operatorius >>

v1.2 versijoje realizuotas `operator>>`, leidžiantis nuskaityti studento objektą naudojant `std::istream` srautą.

Rankinės įvesties naudojimo pavyzdys:

```cpp
studentas s;
std::cin >> s;
```

Įvedamų duomenų pavyzdys:

```text
Jonaitis Jonas 8 9 10
```

Čia `Jonaitis` yra pavardė, `Jonas` – vardas, `8` ir `9` – namų darbų pažymiai, o `10` – egzamino pažymys.

Nuskaitymo iš failo pavyzdys:

```cpp
std::ifstream failas("studentai.txt");
studentas s;
failas >> s;
```

Abiem atvejais operatorius naudoja `readStudent()` metodą, kuris patikrina duomenų formatą ir pažymių reikšmes.

### Automatinis duomenų generavimas

Automatinis studentų duomenų ir pažymių generavimas išsaugotas iš ankstesnių programos versijų.

Naudotojas gali pasirinkti studentų failo generavimą programos meniu. Ši funkcija nėra tiesiogiai susijusi su naujuoju `operator>>`.

### Išvesties operatorius <<

Perkrautas `operator<<` leidžia išvesti studento objektą į `std::ostream` srautą.

Išvesties į ekraną pavyzdys:

```cpp
studentas s("Jonas", "Jonaitis", {8, 9}, 10);
std::cout << s << '\n';
```

Numatoma išvestis:

```text
Jonaitis Jonas 8 9 10
```

Išvesties į failą pavyzdys:

```cpp
std::ofstream failas("rezultatai.txt");
failas << s << '\n';
```

Abu operatoriai naudoja suderintą duomenų formatą: pavardė, vardas, namų darbų pažymiai ir egzamino pažymys.

### v1.2 kompiliavimas ir testavimas

Programa sukompiliuota naudojant Code::Blocks ir C++17 standartą.

Atskiras kopijavimo konstruktoriaus, kopijavimo priskyrimo operatoriaus bei įvesties ir išvesties operatorių veikimo demonstracijas numatyta atlikti kartu su v1.5 versijos testavimu.

Pateikti kodo fragmentai yra naudojimo pavyzdžiai, o ne atliktų testų rezultatai.

### v1.2 išvados

1. Realizuotas kopijavimo konstruktorius ir kopijavimo priskyrimo operatorius.
2. Išsaugotas numatytasis destruktorius.
3. Perkrautas įvesties operatorius `>>`.
4. Perkrautas išvesties operatorius `<<`.
5. Studentų objektus galima naudoti su standartiniais C++ įvesties ir išvesties srautais.
6. Išsaugotas ankstesnių versijų funkcionalumas.


## v1.2 ekrano nuotraukos

### Rule of Three realizacija

Šioje nuotraukoje pateiktas kopijavimo konstruktorius, kopijavimo priskyrimo operatorius ir destruktorius.

![Rule of Three realizacija](screenshots/rule_of_three.png)

### Įvesties ir išvesties operatoriai

Šioje nuotraukoje pateikta `operator>>` ir `operator<<` realizacija, leidžianti nuskaityti bei išvesti `studentas` objektus naudojant standartinius C++ srautus.

![Ivesties ir isvesties operatoriai](screenshots/operatoriai.png)

### Programos kompiliavimas naudojant CMake

Šioje nuotraukoje parodytas sėkmingas v1.2 programos kompiliavimas naudojant CMake ir MinGW.

![Sekmingas v1.2 kompiliavimas](screenshots/kompiliavimas.png)


# Versija 1.5

## Pagrindiniai pakeitimai

v1.5 versijoje realizuotas klasių paveldėjimas. Vietoje vienos `studentas` klasės sukurtos dvi klasės:

- `zmogus` – abstrakti bazinė klasė.
- `studentas` – išvestinė klasė, paveldinti `zmogus`.

Vardas ir pavardė perkelti į `zmogus` klasę, o namų darbų pažymiai, egzaminas ir galutinio balo skaičiavimas palikti `studentas` klasėje.

## Klasių struktūra

| Klasė | Tipas | Pagrindiniai duomenys ir metodai |
|---|---|---|
| `zmogus` | Abstrakti bazinė | Vardas, pavardė, getteriai, setteriai, virtualus destruktorius |
| `studentas` | Išvestinė | Namų darbai, egzaminas, galutinis balas, kopijavimo metodai, įvesties / išvesties operatoriai |

Paveldėjimas realizuotas naudojant:

```cpp
class studentas : public zmogus {
```

Naudojamas `public` paveldėjimas, todėl `studentas` gali naudoti bazinės klasės viešus metodus.

## Abstrakčios klasės realizacija

`zmogus.h` faile deklaruotas grynai virtualus metodas:

```cpp
virtual std::string tipas() const = 0;
```

Dėl `= 0` bazinė klasė yra abstrakti, todėl negalima sukurti `zmogus` tipo objekto.

Bandant sukompiliuoti:

```cpp
zmogus z;
```

gaunama klaida:

```text
error: cannot declare variable 'z' to be of abstract type 'zmogus'
```

Bazinėje klasėje taip pat naudojamas virtualus destruktorius:

```cpp
virtual ~zmogus() = default;
```

Išvestinėje `studentas` klasėje abstraktus metodas realizuotas naudojant `override`:

```cpp
std::string tipas() const override;
```

Jo realizacija grąžina `"Studentas"`. Tai leidžia kurti `studentas` objektus ir demonstruoti polimorfizmą.

## Rule of Three ir operatoriai

Išsaugoti ir paveldėjimui pritaikyti v1.2 realizuoti metodai.

| Metodas | Paskirtis |
|---|---|
| Kopijavimo konstruktorius | Nukopijuoja bazinės ir išvestinės klasės duomenis |
| Kopijavimo priskyrimo operatorius | Priskiria vieno studento duomenis kitam |
| Destruktorius | Užtikrina tinkamą objekto sunaikinimą |
| `operator>>` | Nuskaito studento duomenis iš srauto |
| `operator<<` | Išveda studento duomenis į srautą |

Kopijavimo konstruktorius naudoja `zmogus` konstruktorių, o kopijavimo priskyrimas paveldėtus duomenis keičia per `setVardas()` ir `setPavarde()`.

## Testavimas

Testams sukurtas atskiras `testas_v1_5.cpp` failas.

| Testas | Rezultatas |
|---|---|
| Kopijavimo konstruktorius | OK |
| Kopijavimo priskyrimo operatorius | OK |
| Įvesties operatorius `>>` | OK |
| Išvesties operatorius `<<` | OK |
| Bazinės klasės abstraktumas | OK |
| Polimorfizmas | OK |
| Bandymas sukurti `zmogus` objektą | Gauta laukiama kompiliavimo klaida |

Testavimo programos kompiliavimas ir paleidimas:

```cmd
g++ -std=c++17 testas_v1_5.cpp studentas.cpp -o testas_v1_5.exe
testas_v1_5.exe
```

Gauti rezultatai:

```text
Rule of Three: OK
Ivesties operatorius: OK
Isvesties operatorius: OK
Abstrakti klase: OK
```

## Programos kompiliavimas ir paleidimas

Programa kompiliuota naudojant CMake, MinGW ir C++17.

```cmd
set "PATH=C:\Program Files\CodeBlocks\MinGW\bin;%PATH%"
cmake -S . -B build-v1.5 -G "MinGW Makefiles"
cmake --build build-v1.5
build-v1.5\PirmasProjektas.exe
```

Pagrindinė programa sėkmingai sukompiliuota ir paleista. Išsaugota ankstesnių versijų veikimo logika, įskaitant `vector`, `list`, tris skirstymo strategijas ir darbą su studentų failais.

## Ekrano nuotraukos

### Abstrakčios klasės demonstravimas

![Abstrakcios klases kompiliavimo klaida](screenshots/abstrakti_klase.png)

### Sėkmingi v1.5 testai

![v1.5 testavimo rezultatai](screenshots/v1_5_testai.png)

## Išvados

1. Sukurta abstrakti `zmogus` klasė ir iš jos išvestinė `studentas` klasė.
2. Realizuotas `public` paveldėjimas, virtualus destruktorius ir `override` metodas.
3. Išsaugota ir pritaikyta v1.2 „Rule of Three“ bei įvesties / išvesties operatorių realizacija.
4. Sėkmingai patikrintas abstraktumas, paveldėjimas, polimorfizmas ir pagrindinės kopijavimo bei srautų operacijos.
5. Išsaugota ankstesnių programos versijų veikimo logika.

# Versija 2.0

## Pagrindiniai pakeitimai

v2.0 versijoje papildyta projekto dokumentacija ir realizuoti automatiniai studento klasės unit testai. Išsaugotas ankstesnių versijų funkcionalumas.

## Doxygen dokumentacija

Naudojant Doxygen 1.18.0 sugeneruota HTML dokumentacija, aprašanti `zmogus` ir `studentas` klases.

Dokumentuoti konstruktoriai, destruktoriai, getteriai, setteriai, Rule of Three metodai, galutinio pažymio skaičiavimas, įvesties ir išvesties operatoriai bei paveldėjimas.

Dokumentacijos failai saugomi `doxygen/html` kataloge.

Norint atidaryti dokumentaciją, reikia atsisiųsti projektą ir naršyklėje atidaryti:

`doxygen/html/index.html`

Dokumentaciją galima iš naujo sugeneruoti naudojant projekto `Doxyfile` konfigūracijos failą ir Doxygen programą.

## Unit testai

Unit testams panaudotas `doctest` 2.4.12 C++ testavimo framework'as.

Testai realizuoti `tests/test_studentas.cpp` faile.

| Testas | Kas tikrinama | Rezultatas |
|---|---|---|
| Galutinio pažymio skaičiavimas | Ar pagal formulę teisingai apskaičiuojamas galutinis balas | Passed |
| Neteisingų pažymių tikrinimas | Ar netinkami pažymiai sukelia `std::invalid_argument` išimtį | Passed |
| Studento kopijavimas | Kopijavimo konstruktorius, priskyrimo operatorius ir objektų nepriklausomumas | Passed |
| Abstrakti klasė ir polimorfizmas | `zmogus` abstraktumas ir `tipas()` funkcijos veikimas | Passed |

### Testų rezultatai

Atlikti 4 testavimo scenarijai ir 11 patikrinimų.

| Rodiklis | Rezultatas |
|---|---|
| Testavimo scenarijai | 4 / 4 sėkmingi |
| Patikrinimai | 11 / 11 sėkmingi |
| Nepavykę testai | 0 |
| Galutinis rezultatas | SUCCESS |

### Testų rezultatų nuotrauka

![v2.0 unit testu rezultatai](screenshots/Unit_testai_v2.0.webp)

### Išvados

Doxygen dokumentacija leidžia lengviau suprasti klasių struktūrą, metodų paskirtį ir paveldėjimo ryšius.

Automatiniai unit testai patvirtino, kad tikrintos `studentas` klasės funkcijos veikia pagal numatytus reikalavimus. Visi keturi testavimo scenarijai buvo įvykdyti sėkmingai.

## v2.0 įdiegimo instrukcija

### Reikalavimai

Programai sukompiliuoti reikalinga:

- C++17 palaikantis kompiliatorius (pvz., GCC / MinGW).
- CMake.
- Windows sistemoje – MinGW Makefiles generatorius ir `mingw32-make`.
- Doxygen (tik norint iš naujo sugeneruoti HTML dokumentaciją).

Unit testams naudojama `doctest` biblioteka jau įtraukta į projektą, todėl jos papildomai diegti nereikia.

### Projekto atsisiuntimas

Atsidarykite GitHub repoziciją ir pasirinkite `v2.0` šaką. Projektą galima atsisiųsti per **Code → Download ZIP** ir išarchyvuoti arba naudoti `git clone`.

### Kompiliavimas Windows sistemoje

Atidarykite CMD projekto šakniniame aplanke, kuriame yra `CMakeLists.txt`.

Naudojant Code::Blocks įdiegtą MinGW kompiliatorių:

```cmd
set "PATH=C:\Program Files\CodeBlocks\MinGW\bin;%PATH%"
cmake -S . -B build-v2.0 -G "MinGW Makefiles"
cmake --build build-v2.0
```

Sėkmingai sukompiliavus projektą sukuriamos dvi programos:

- `PirmasProjektas.exe` – pagrindinė studentų programa.
- `studentas_testai.exe` – automatiniai unit testai.

### Programos paleidimas

Būnant projekto šakniniame aplanke, vykdykite:

```cmd
build-v2.0\PirmasProjektas.exe
```

## v2.0 naudojimosi instrukcija

Paleidus programą, pirmiausia pasirenkamas duomenų konteineris:

| Pasirinkimas | Konteineris |
|---|---|
| `1` | `std::vector` |
| `2` | `std::list` |

Tada pasirenkama studentų skirstymo strategija:

| Pasirinkimas | Strategija |
|---|---|
| `1` | Studentų kopijavimas į du naujus konteinerius |
| `2` | Vargšiukų perkėlimas, paliekant stiprius studentus pradiniame konteineryje |
| `3` | Optimizuotas studentų skirstymas |

Toliau galima pasirinkti vieną iš trijų veiksmų:

| Pasirinkimas | Veiksmas |
|---|---|
| `1` | Įvesti studentų duomenis rankiniu būdu |
| `2` | Nuskaityti studentų duomenis iš tekstinio failo |
| `3` | Sugeneruoti studentų duomenų failą |

### Duomenų įvedimas rankiniu būdu

Pasirinkus pirmąjį veiksmą, įvedamas studento vardas, pavardė ir pažymiai. Namų darbų pažymius galima įvesti rankiniu būdu arba sugeneruoti atsitiktinai.

Rankiniu būdu įvedant namų darbų pažymius, įrašytas `0` užbaigia pažymių įvedimą. Tada įvedamas egzamino rezultatas.

### Studentų nuskaitymas iš failo

Pasirinkus antrąjį veiksmą, įvedamas failo pavadinimas, pavyzdžiui:

`kursiokai.txt`

Failas turi būti pasiekiamas iš katalogo, kuriame paleista programa. Paleidžiant pagal aukščiau pateiktą instrukciją, tai yra projekto šakninis aplankas.

Failo formatas:

```text
Pavarde Vardas ND1 ND2 ND3 ND4 ND5 Egzaminas
Jonaitis Jonas 8 9 10 6 10 9
Petraitis Petras 7 10 8 5 4 6
```

Pirmoji eilutė yra stulpelių antraštė. Kiekvienoje paskesnėje eilutėje pateikiamas vienas studentas.

Nuskaičius duomenis galima pasirinkti rikiavimo kriterijų: pagal vardą, pavardę arba galutinį pažymį.

Studentai suskirstomi į dvi grupes pagal galutinį balą:

- Vargšiukai – galutinis balas mažesnis už 5.
- Kietiakai – galutinis balas ne mažesnis už 5.

Rezultatai įrašomi į `vargsiukai.txt` ir `kietiakiai.txt`.

### Duomenų failų generavimas

Pasirinkus trečiąjį veiksmą, nurodomas kuriamo failo pavadinimas ir studentų skaičius. Programa sugeneruoja atsitiktinius pažymius turinčius studentų įrašus.

## Automatinių testų paleidimas

Unit testai integruoti į CMake ir CTest.

Sukompiliavus projektą, CMD lange vykdoma:

```cmd
ctest --test-dir build-v2.0 --output-on-failure
```

Norint pamatyti išsamius `doctest` rezultatus:

```cmd
build-v2.0\studentas_testai.exe
```

Atliekami keturi testavimo scenarijai: galutinio pažymio skaičiavimas, neteisingų pažymių atmetimas, objektų kopijavimas, abstrakčios klasės bei polimorfizmo tikrinimas.

Atlikto bandymo metu visi 4 scenarijai ir 11 patikrinimų praėjo sėkmingai.

## Doxygen dokumentacijos atidarymas

Sugeneruota dokumentacija pateikta kataloge:

`doxygen/html/`

Norint ją peržiūrėti, naršyklėje atidaromas:

`doxygen/html/index.html`

Norint dokumentaciją sugeneruoti iš naujo, projekto šakniniame aplanke vykdoma:

```cmd
doxygen Doxyfile
```

Tam reikia įdiegtos Doxygen programos.

## Galutinės versijos išvada

v2.0 versijoje išsaugotas ankstesnių versijų studentų apdorojimo funkcionalumas, sukurta HTML dokumentacija ir integruoti automatiniai klasės testai. Projektą galima sukompiliuoti naudojant CMake, o testavimą atlikti naudojant CTest ir doctest.