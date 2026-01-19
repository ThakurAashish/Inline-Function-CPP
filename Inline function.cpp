#include <iostream>

// Inline function definition
inline int add(int a, int b) {
    return a + b;
}

int main() {
    // Using the inline function
    int result = add(5, 7);

    // Displaying the result
    std::cout << "Result of adding 5 and 7 is: " << result << std::endl;

    return 0;
}
