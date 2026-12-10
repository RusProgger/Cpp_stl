#include <set>
#include <print>
#include <windows.h>

/*

begin() 	    Returns an iterator to the first element of a set
clear() 	    Removes all elements from a set
count() 	    Returns 1 if a value exists in a set, and 0 if it does not
emplace() 	    Adds a new element to a set, built directly inside the set
empty() 	    Checks whether a set is empty or not
end() 	        Returns an iterator to the position after the last element of a set
erase() 	    Removes one or more elements from a set
find() 	        Searches for a value, and returns an iterator to the element
insert() 	    Adds one or more elements to a set
lower_bound() 	Returns an iterator to the first element that is equal to or greater than a given value
rbegin() 	    Returns a reverse iterator to the last element of a set
rend() 	        Returns a reverse iterator to the position before the first element of a set
size() 	        Returns the number of elements in a set
swap() 	        Swaps the contents of two sets
upper_bound() 	Returns an iterator to the first element that is greater than a given value


begin()         Возвращает итератор на первый элемент множества.
clear()         Удаляет все элементы из множества.
count()         Возвращает 1, если значение существует в множестве, и 0, если не существует.
emplace()       Добавляет новый элемент в множество, создавая его непосредственно внутри контейнера.
empty()         Проверяет, пустое множество или нет.
end()           Возвращает итератор на позицию после последнего элемента множества.
erase()         Удаляет один или несколько элементов из множества.
find()          Выполняет поиск значения и возвращает итератор на найденный элемент.
insert()        Добавляет один или несколько элементов в множество.
lower_bound()   Возвращает итератор на первый элемент, который больше или равен заданному значению.
rbegin()        Возвращает обратный итератор на последний элемент множества.
rend()          Возвращает обратный итератор на позицию перед первым элементом множества.
size()          Возвращает количество элементов в множестве.
swap()          Меняет содержимое двух множеств местами.
upper_bound()   Возвращает итератор на первый элемент, который строго больше заданного значения.

*/


// locale

void localeRus() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
}

int main() {

    // локализация
    localeRus();

    std::println("Курс по контейнеру \"set:\"\nСмотрите структуру папок...");

    return 0;
}