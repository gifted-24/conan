#include "learn.h"
#include <vector>
#include <string>

int main() {
    learn();

    std::vector<std::string> vec;
    vec.push_back("test_package");

    learn_print_vector(vec);
}
