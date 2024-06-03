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
- Raylib


# **(NOWE) DON'T TOUCH THE SPIKES**

## Funkcjonalność gry

- **Opcje** Wybór koloru ptaka.
- **Play** Rozpoczęcie rozgrywki. Podczas gry na górze ekranu ładuje się pasek power-up który po osiągnięciu maksimum umożliwia użytkownikowi użycie lasera, przyciskając przycisk enter(który oddaja kolce poza granice mapy, tym samym ułatwiając rozgrywkę. Poziom naładowania power-up'a wskazuje ile czasu użycia Lasera pozostało użytkownikowi. Max czas ~ 3sec)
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

Klasa `Bird` reprezentuje ptaka w grze. Jest odpowiedzialna za przechowywanie i zarządzanie pozycją początkową, ruchem oraz aktualnym stanem ptaka. Klasa korzysta z biblioteki Raylib do rysowania i animacji ptaka na ekranie.

Główne metody:
- `void update()`: Aktualizuje pozycję ptaka w zależności od interakcji gracza i fizyki gry.
- `void draw()`: Rysuje ptaka na ekranie.

Główne atrybuty:
- `float initialX`: Początkowa pozycja ptaka na osi X.
- `float initialY`: Początkowa pozycja ptaka na osi Y.

### Circle
**Plik:** Circle.h

Klasa `Circle` reprezentuje okrągły obiekt, który może być używany w różnych częściach gry, takich jak kolizje czy interakcje z innymi obiektami. Klasa obsługuje podstawowe właściwości i metody związane z okręgiem, w tym rysowanie i detekcję kolizji.

Główne metody:
- `void draw()`: Rysuje okrąg na ekranie.
- `bool checkCollision(const Circle& other)`: Sprawdza, czy nastąpiła kolizja z innym okręgiem.

Główne atrybuty:
- `float radius`: Promień okręgu.
- `Vector2 position`: Pozycja środka okręgu.

### Game
**Plik:** Game.h

Klasa `Game` zarządza główną logiką gry, w tym inicjalizacją, aktualizacją stanu gry oraz rysowaniem elementów gry. Jest centralnym miejscem, które integruje różne elementy gry, takie jak mapa, ptak, i okno gry.

Główne metody:
- `void init()`: Inicjalizuje grę.
- `void update()`: Aktualizuje stan gry.
- `void draw()`: Rysuje wszystkie elementy gry.

Główne atrybuty:
- `Map map`: Obiekt mapy gry.
- `Bird bird`: Obiekt ptaka w grze.
- `Window window`: Obiekt okna gry.

### GameLogic
**Plik:** GameLogic.h

Klasa `GameLogic` odpowiada za logikę gry, w tym kolizje i interakcje między obiektami gry, takimi jak kolce i ptak. Zawiera metody do zarządzania stanem gry i reakcjami na zdarzenia.

Główne metody:
- `void handleCollisions()`: Obsługuje kolizje między obiektami gry.
- `void updateGameState()`: Aktualizuje stan gry na podstawie bieżących wydarzeń.

Główne atrybuty:
- `Spike spike`: Obiekt kolców.
- `Bird bird`: Obiekt ptaka.
- `Window window`: Obiekt okna gry.

### Map
**Plik:** Map.h

Klasa `Map` dziedziczy po `GameLogic` i zarządza mapą gry, w tym pozycjami obiektów, takich jak kolce i ptaki. Odpowiada za rysowanie i aktualizację elementów mapy.

Główne metody:
- `void generateObstacles()`: Generuje przeszkody na mapie.
- `void draw()`: Rysuje mapę i jej elementy.

Główne atrybuty:
- `Bird& bird`: Referencja do obiektu ptaka w grze.
- `std::vector<Spike> spikes`: Wektor kolców na mapie.

### Menu
**Plik:** menu.h

Klasa `Menu` obsługuje główne menu gry, w tym opcje takie jak rozpoczęcie gry, ustawienia i zakończenie. Zarządza wyborem opcji przez gracza i odpowiednimi reakcjami na te wybory.

Główne metody:
- `void display()`: Wyświetla menu na ekranie.
- `void handleInput()`: Obsługuje wejście od gracza w menu.

Główne atrybuty:
- `MenuOption currentOption`: Aktualnie wybrana opcja w menu.
- `std::vector<std::string> options`: Lista dostępnych opcji w menu.

### Param
**Plik:** Param.h

Klasa `Param` przechowuje różne parametry i stany używane w grze, takie jak stan ptaka czy ustawienia okna. Definiuje różne stany i konfiguracje, które mogą być używane w innych częściach gry.

Główne atrybuty:
- `BirdState birdState`: Stan ptaka w grze.
- `int windowWidth`: Szerokość okna gry.
- `int windowHeight`: Wysokość okna gry.

### SoundManager
**Plik:** SoundManager.h

Klasa `SoundManager` zarządza dźwiękami w grze. Odpowiada za ładowanie, odtwarzanie i zatrzymywanie efektów dźwiękowych, wykorzystując bibliotekę Raylib.

Główne metody:
- `void loadSound(const std::string& name, const std::string& filename)`: Ładuje dźwięk z pliku.
- `void playSound(const std::string& name)`: Odtwarza dźwięk.
- `void stopSound(const std::string& name)`: Zatrzymuje dźwięk.

Główne atrybuty:
- `std::unordered_map<std::string, Sound> sounds`: Mapa dźwięków załadowanych do gry.

### Spike
**Plik:** Spike.h

Klasa `Spike` reprezentuje kolce w grze. Zarządza ich pozycją, rozmiarem i rysowaniem na ekranie. Kolce są jednym z głównych elementów, które wpływają na logikę kolizji w grze.

Główne metody:
- `void draw()`: Rysuje kolce na ekranie.
- `void setPosition(float x, float y)`: Ustawia pozycję kolca.

Główne atrybuty:
- `float x`: Pozycja kolca na osi X.
- `float y`: Pozycja kolca na osi Y.
- `float size`: Rozmiar kolca.
- `Color color`: Kolor kolca.

### Window
**Plik:** Window.h

Klasa `Window` zarządza oknem gry, w tym jego rozdzielczością i ustawieniami. Zawiera metody do inicjalizacji i konfiguracji okna gry.

Główne metody:
- `void createWindow()`: Tworzy okno gry.
- `void closeWindow()`: Zamyka okno gry.

Główne atrybuty:
- `int screenWidth`: Szerokość ekranu.
- `int screenHeight`: Wysokość ekranu.
- `int borderThickness`: Grubość granicy okna.


## Tryb gry i funkcjonalności
- Zwykły tryb jednoosobowy: Celem jest zdobycie jak największej liczby punktów, przyznawanych za każde udane odbicie od ściany. Dotknięcie kolca powoduje przegraną. po przegranej użytkownik ma do wyboru powrót do menu albo ponowne uruchomienie gry.
- Power-upy: Laser - usuwa kolce z mapy. Laser może być użyty po naładowaniu paska na górze ekranu - ładuje sie on z każdym odbiciem. Po 10 odbiciach pasek jest pełny i gracz przez około 3 sekundy może korzystac z powerupa. Stan paska spada tylko kiedy laser trafi w kolec.
- Dodanie efektów dźwiękowych w celu wzbogacenia doświadczenia z gry. Muzyka jest napisana przez Macieja Matiasa, zmienia się ona dla każdego stanu gry. Po porażce grana jest też osobna ścieżka dźwiękowa.


## Problemy
- Podczas chowania kolców poprzez użycie lasera hitboxy(pola kolizji) kolców nie przesuwały się równo z ich graficzną reprezentacją. Przez to mimo schowania kolca na pewnym etapie można było przegrać grę mimo braku wizualnej kolizji z kolcem. Problem rozwiąliśmy zmieniając aktualizowanie kolców oraz usuwając kolce po ich całkowitym schowaniu. W ten sposób zwalnaimy miejsce w wektorze ActiveSpikes.
- Zmiana muzyki była bardzo pracochłonna ze względu na wczytywanie różnych ścieżek dźwiękowych. Rozwiązaliśmy to za pomocą klasy SoundManager, która zawiera wszystkie dane ścieżek dźwiękowych oraz obsługuje zarządzanie wczytywaniem muzyki. Jest to klasa uniwersalna dla odtwarzania dźwięków jak i ścieżek dźwiękowych aktualizowanych w czasie gry.
- Spotkaliśmy się z problemami przy zmienianu parametru transparency po śmierci ptaka odpowiedzialnego za stopniowe zanikanie ptaka. Po śmierci ptak zaczynał pulsować zamiast po prostu zniknąć. Naprawiliśmy to dostosuwując strukturę kodu (zmieniając układ pętli w pliku Bird)
- Na początku tworzenia kodu napotkaliśmy na problem, gdzie kolce generowały się w nieskończoność, co zaśmiecało pamięc i ostatecznie prowadziło do "zamulenia" komputera i zakończenia gry błędem. Naprawiliśmy to opróżniając wektor ActiveSpikes bo każdym odbiciu i generując kolce od nowa.


## Decyzje projektowe
- Użycie biblioteki Raylib - Wstępnie planowaliśmy użyć najpopularniejszej biblioteki graficznej - SDL2. Mielsiśmy jednak duże problemy z uruchomieniem biblioteki za pomocą CMake, szczególnie na systemie operacyjnym Windows. Problem rozwiązaliśmy zmieniając bibliotekę graficzna na Raylib. Po zmianie nie mieliśmy więcej problemów z budowaniem projektu.
- Użycie git fetch - aby użytkownik nie musiał pobierać do uruchomienia gry całej biblioteki graficznej Raylib, program przy pierwszym budowaniu programu za pomocą CMake pobiera bibliotekę Raylib z Githuba i używa jej do uruchomienia programu. Pliki Raylib przechowywane są w folderze build.
- Nie zdecydowaliśmy się na zaimplementowanie trybu Cave (z ograniczoną widocznością) ze względu na brak czasu. Ten tryb nie różniłby się znacznie od trybu standardowego, wystarczyłoby napisac kod zmieniający tło na czarne oraz klasę odpowiadającą za rysowanie widocznego pola wokół ptaka.