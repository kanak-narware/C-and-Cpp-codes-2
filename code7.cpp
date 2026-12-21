#include <iostream>
#include <vector>
int main() {
    std::vector<int> numbers = {10, 20, 30, 40};
    numbers.push_back(50); // Dynamically add an element

    int sum = 0;
    for (int num : numbers) {
        sum += num;
    }

    std::cout << "Total sum: " << sum << std::endl;
    return 0;
}
