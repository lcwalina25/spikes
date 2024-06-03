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
- Power-upy: Mogą zawierać przyspieszenie dla ptaka lub tarczę, która pozwala na jednorazowe odbicie od kolców.
- Dodanie efektów dźwiękowych: W celu wzbogacenia doświadczenia z gry.


## Biblioteki
<<<<<<< README.md
- Raylib


# **(NOWE) DON'T TOUCH THE SPIKES**

## Funkcjonalność gry

- **Opcje** Wybór koloru ptaka.
- **Play** Rozpoczęcie rozgrywki. Podczas gry na górze ekranu ładuje się pasek power-up który po osiągnięciu maksimum umożliwia użytkownikowi użycie lasera(który oddaja kolce poza granice mapy, tym samym ułatwiając rozgrywkę. Poziom naładowania power-up'a wskazuje ile czasu użycia Lasera pozostało użytkownikowi. Max czas ~ 3sec)
- **Exit** Zamyka okno gry.

## Uruchomienie gry:
- utworzenie folderu build
- przejscie do folderu build
- zbudowanie projektu za pomocą cmake
- uruchomienie pliku gry (na windows znajdować się bedzie w folderze Debug | na ubuntu w folderze build)
```bash
mkdir build
cd build
cmake ..
cmake --build .
./hello_window.exe
```

## Struktura plików
```bash
Dont Touch the Spikes
├── src
│   ├── Bird.cpp
│   ├── Circle.cpp
│   ├── Game.cpp
│   ├── GameLogic.cpp
│   ├── main_func.cpp
│   ├── main.cpp
│   ├── Map.cpp
│   ├── menu.cpp
│   ├── Param.cpp
│   ├── SoundManager.cpp
│   ├── Spike.cpp
│   └── Window.cpp
├── include
│   ├── Bird.h
│   ├── Circle.h
│   ├── Game.h
│   ├── GameLogic.h
│   ├── main_func.h
│   ├── Map.h
│   ├── menu.h
│   ├── Param.h
│   ├── SoundManager.h
│   ├── Spike.h
│   └── Window.h
├── sounds
│   ├── birdMusic.wav
│   ├── gra.wav
│   ├── intro.wav
│   ├── przegrana.wav
│   └── siuuu.wav
└── CMakeLists.txt
```

## Klasy w projekcie

### Bird
**Plik:** Bird.h

Klasa `Bird` reprezentuje ptaka w grze. Zarządza jego pozycją, ruchem i stanem. Używa bibliotek Raylib do rysowania i animacji ptaka na ekranie.

### Circle
**Plik:** Circle.h

Klasa `Circle` reprezentuje okrągły obiekt, który używany jest do wizualnej reprezentacji toru ruchu ptaka. Klasa obsługuje podstawowe właściwości i metody związane z okręgiem.

### Game
**Plik:** Game.h

Klasa `Game` zarządza główną logiką gry, w tym inicjalizacją, aktualizacją stanu gry oraz rysowaniem elementów gry. Klasa ta jest centralnym miejscem, które integruje różne elementy gry.

### GameLogic
**Plik:** GameLogic.h

Klasa `GameLogic` odpowiada za logikę gry, w tym kolizje i interakcje między obiektami gry, takimi jak kolce i ptak. Zawiera metody do zarządzania stanem gry i reakcjami na zdarzenia.

### Map
**Plik:** Map.h

Klasa `Map` dziedziczy po `GameLogic` i zarządza mapą gry, w tym pozycjami obiektów, takich jak kolce i ptaki. Odpowiada za rysowanie i aktualizację elementów mapy.

### Menu
**Plik:** menu.h

Klasa `Menu` obsługuje główne menu gry, w tym opcje takie jak rozpoczęcie gry, ustawienia i zakończenie. Zarządza wyborem opcji przez gracza i odpowiednimi reakcjami na te wybory.

### Param
**Plik:** Param.h

Klasa `Param` przechowuje różne parametry i stany używane w grze, takie jak stan ptaka czy ustawienia okna. Definiuje różne stany i konfiguracje, które mogą być używane w innych częściach gry.

### SoundManager
**Plik:** SoundManager.h

Klasa `SoundManager` zarządza dźwiękami w grze. Odpowiada za ładowanie, odtwarzanie i zatrzymywanie efektów dźwiękowych, wykorzystując bibliotekę Raylib.

### Spike
**Plik:** Spike.h

Klasa `Spike` reprezentuje kolce w grze. Zarządza ich pozycją, rozmiarem i rysowaniem na ekranie. Kolce są jednym z głównych elementów, które wpływają na logikę kolizji w grze.

### Window
**Plik:** Window.h

Klasa `Window` zarządza oknem gry, w tym jego rozdzielczością i ustawieniami. Zawiera metody do inicjalizacji i konfiguracji okna gry.

## Tryb gry i funkcjonalności
- Zwykły tryb jednoosobowy: Celem jest zdobycie jak największej liczby punktów, przyznawanych za każde udane odbicie od ściany.
- Power-upy: Laser - usuwa kolce z mapy
- Dodanie efektów dźwiękowych: W celu wzbogacenia doświadczenia z gry.
>>>>>>> README.md
