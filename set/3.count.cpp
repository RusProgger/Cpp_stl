#include <set>
#include <print>

int main() {


    std::set<int> number = {1, 2, 10, 66, 80, 100};

    for(const auto& n : number) {
        std::print("{} ", n);
    }

    return 0;
}