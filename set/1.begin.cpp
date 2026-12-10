#include <set>
#include <print>
#include <windows.h>
#include <string>

/*

begin() 	    Returns an iterator to the first element of a set

begin()         Возвращает итератор на первый элемент множества.

*/


// locale

void localeRus() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
}

int main() {

    // локализация
    localeRus();

    std::print("\n\n----------- Number -----------\n\n");

    std::set<int> number = {10, 5, 1, 0, 2, 4, 7, 3, 6, 9, 8};

    for(const auto& num : number) {
        std::print("{} ", num);
    }


    // string

    std::print("\n\n----------- String -----------\n\n");

    std::set<std::string> cars = {"Mazda", "Volvo", "Toyota", "Peugeot", "Москвич", "Жигули", "BMW"};

    auto carResult = cars.begin();

    print("Result: {}", *carResult);

    std::print("\n\n----------- Users female -----------\n\n");

    // создадим список женский имен

    std::set<std::string> usersFemale = {"Elena", "Tatyana", "Alena", "Victoria", "Julia", "Margo"};

    // пройдемся по всему контейнеру с помощью цикла 

    for(const auto& i : usersFemale) {
        // вывод имен
        std::print("{} ", i);
    }

    auto itUserFemale = usersFemale.begin();

    std::print("\nBegin user female: {} ", *itUserFemale);


    return 0;
}