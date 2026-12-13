#include <set>
#include <print>

// count()      Возвращает 1, если значение существует в множестве, и 0, если не существует.

// count() 	    Returns 1 if a value exists in a set, and 0 if it does not

int main() {


    std::set<int> number = {1, 2, 10, 66, 80, 100};

    for(const auto& n : number) {
        std::print("{} ", n);
    }

    std::print("\n");

    std::print("Count: {}", number.count(3));

    return 0;
}