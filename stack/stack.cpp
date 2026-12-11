#include <print>
#include <stack>


/*
push(10);   // положить элемент наверх
pop();      // удалить верхний элемент
top();      // посмотреть верхний элемент
empty();    // проверить, пустой ли стек
size();     // количество элементов
swap();     // меняет местами содержимое двух стеков.

empty() 	    Checks whether a stack is empty or not
pop() 	        Removes the top element of a stack
push() 	        Adds an element to the top of a stack
size() 	        Returns the number of elements in a stack
swap() 	        Swaps the contents of two stacks
top() 	        Returns the top element of a stack

*/



int main() {

    std::stack<int> number;
    number.push(100);
    number.push(300);
    number.push(50);

    while(!number.empty()) {
        std::print("Stack: {}\n", number.top());
        number.pop();
    }




    std::print("Enter to exit...");
    std::cin.get();
    return 0;
}