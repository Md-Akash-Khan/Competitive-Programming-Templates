/*
A tuple in C++ is a fixed-size collection of heterogeneous values.
This means you can store multiple values of different types within
a single tuple, and each value is accessible by its position (index).
*/

#include <iostream>
#include <tuple>
using namespace std;

int main() {
    // Create a tuple to store three integers
    tuple<int, int, int> myTriple =make_tuple(1, 2, 3);

    // Access elements using std::get
    cout << "First element: " << get<0>(myTriple) <<endl;
    cout << "Second element: " << get<1>(myTriple) <<endl;
    cout << "Third element: " << get<2>(myTriple) <<endl;

    return 0;
}

/*
Immutability (Sort of): The elements in a tuple can be modified,
but you cannot change the number of elements or their types after
the tuple is created.
*/

#include <iostream>
#include <vector>
#include <tuple>

int main() {
    std::vector<int> a = {3, 2, 2, 2, 3};
    int n = a.size();

    // Vector to store the triples
    std::vector<std::tuple<int, int, int>> triples;

    // Generate and store all triples [a[j], a[j+1], a[j+2]]
    for (int j = 0; j <= n - 3; ++j) {
        triples.push_back(std::make_tuple(a[j], a[j + 1], a[j + 2]));
    }

    // Print all stored triples
    for (const auto& triple : triples) {
        std::cout << "[" << std::get<0>(triple) << ", "
                         << std::get<1>(triple) << ", "
                         << std::get<2>(triple) << "]" << std::endl;
    }

    return 0;
}


