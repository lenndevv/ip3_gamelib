#include "Game.h"
#include "GameLibrary.h"
#include "SortByHours.h"
#include "SortByTitle.h"
#include <cassert>
#include <iostream>
#include <memory>

//pagalbinė funkcija patikrinti ar žaidimai surikiuoti pagal pavadinimą
bool isSortedByTitle(const std::vector<Game>& games) {
    for (size_t i = 1; i < games.size(); ++i) {
        if (games[i-1].getTitle() > games[i].getTitle()) {
            return false;
        }
    }
    return true;
}

//pagalbinė funkcija patikrinti ar žaidimai surikiuoti pagal valandas
bool isSortedByHours(const std::vector<Game>& games) {
    for (size_t i = 1; i < games.size(); ++i) {
        if (games[i-1].getHours() > games[i].getHours()) {
            return false;
        }
    }
    return true;
}

//funkcija, kuri grąžina biblioteką su testiniais žaidimais
GameLibrary createTestLibrary() {
    GameLibrary lib;
    lib.addGame(Game("The Witcher 3", 120));
    lib.addGame(Game("Cyberpunk 2077", 65));
    lib.addGame(Game("Minecraft", 300));
    lib.addGame(Game("Terraria", 45));
    return lib;
}

int main() {
    {
        std::cout << "Testas: rikiavimas pagal pavadinimą\n";
        GameLibrary lib = createTestLibrary();
        lib.setSortingMethod(std::make_unique<SortByTitle>());
        lib.sortGames();
        lib.print();

        assert(isSortedByTitle(lib.getGames()) && "Žaidimai turi būti surikiuoti pagal pavadinimą!");
        std::cout << "OK: Žaidimai surikiuoti pagal pavadinimą.\n\n";
    }

    {
        std::cout << "Testas: rikiavimas pagal valandas\n";
        GameLibrary lib = createTestLibrary();
        lib.setSortingMethod(std::make_unique<SortByHours>());
        lib.sortGames();
        lib.print();

        assert(isSortedByHours(lib.getGames()) && "Žaidimai turi būti surikiuoti pagal valandas!");
        std::cout << "OK: Žaidimai surikiuoti pagal valandas.\n\n";
    }

    std::cout << "Visi testai praėjo sėkmingai.\n";
    return 0;
}
