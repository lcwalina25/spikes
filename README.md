# **DON'T TOUCH THE SPIKES**
Autorzy: Mateusz Sosnowski, Maciej Matias, Łukasz Cwalina

## Opis projektu
Celem projektu jest zaprojektowanie gry podobnej do "Don't touch the spikes". Wybrana gra to gra zręcznościowa, wydana na urządzenia mobilne z systemami Android i iOS. Gra jest wydana i produkowana przez Ketchapp International. Rozgrywka polega na wciśnięciu spacji w odpowiednim momencie, aby uniknąć dotykania wystających kolców na ekranie.

## Struktura plików
```bash
Dont Touch the Spikes
├── src
│   ├── main.cpp
│   ├── Game.cpp
│   ├── Bird.cpp
│   ├── Spikes.cpp
│   ├── Level.cpp
│   └── ...
├── include
│   ├── Game.h
│   ├── Bird.h
│   ├── Spikes.h
│   └── ...
├── assets
│   ├── textures
│   └── sounds
└── tests
    ├── GameTests.cpp
    └── BirdTests.cpp

```


## Planowane tryby gry i funkcjonalności
- Zwykły tryb jednoosobowy: Celem jest zdobycie jak największej liczby punktów, przyznawanych za każde udane odbicie od ściany.
- Tryb ze zmieniającą się grawitacją: Dodaje dodatkowe wyzwanie ze zmieniającą się grawitacją.
- Tryb wieloosobowy: Umożliwia grę wielu graczy na jednym komputerze za pomocą klawiatury.
- Tryb z ograniczoną widocznością ("CAVE"): Postać ma ograniczoną widoczność tylko do obszaru oświetlanego przez latarkę.
- Power-upy: Mogą zawierać przyspieszenie dla ptaka lub tarczę, która pozwala na jednorazowe odbicie od kolców.
- Dodanie efektów dźwiękowych: W celu wzbogacenia doświadczenia z gry.


## Biblioteki
- raylib
- raudio
- math