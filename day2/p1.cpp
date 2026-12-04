#include <iostream>
#include <fstream>
#include <string>

int main() {

    // 1 - open the input file
    std::ifstream f("input.txt"); 

    // 2 - iterate through each word and calc. change
    int res = 0;
    int curr = 0;
    std::unordered_map<char, int> pattern = {
        {'r', 0},
        {'o', 1},
        {'y', 2},
        {'g', 3},
        {'b', 4},
        {'v', 5}
    };

    std::string s;
    while (std::getline(f, s)) {
        for (auto t: s) {
            if (curr >= pattern[t]) {
                res += (6 - curr + pattern[t]);
            }
            else {
                res += pattern[t] - curr;
            }

            curr = pattern[t];
        }
    }

    // 3 - print out result
    std::cout << res << std::endl;

    return 0;
}
