#include <set>
#include <print>
#include <windows.h>
#include <string>

/*

clear() 	    Removes all elements from a set

clear()         Удаляет все элементы из множества.

*/


// locale

void localeRus() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
}

int main() {

    // локализация
    localeRus();

    std::set<std::string> userName = {"Dmitrii", "Ivan", "Nikolay", "Anatoly",};

    // вывод имен

    for(const auto& users : userName) {
        std::print("Вывод имен до: {}\n", users);
    }

    // очищаем контейнер

    userName.clear();

    std::print("Вывод имен после: {}\n", userName.size());


    return 0;
}