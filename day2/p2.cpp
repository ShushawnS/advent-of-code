
#include <iostream>
#include <fstream>
#include <string>
#include <unordered_map>

int main() {

    // 1 - Open the input file
    std::ifstream f("input.txt");

    // 2 - Map each color to its position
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

    // 3 - Get frequency of each character
    std::unordered_map<char, int> freq;

    std::string s;
    while (std::getline(f, s)) {
        for (auto t : s) {
            freq[t]++;
        }
    }

    // 4 - Greedy: repeatedly choose the color
    // that gives the maximum distance

    for (int i = 0; i < 6; i++) {

        char bestColor = 'r';
        int maxDist = -1;

        for (auto [color, position] : pattern) {

            if (freq[color] == 0) {
                continue;
            }

            int dist = (position - curr + 6) % 6;

            // Same color means travel 6, not 0
            if (dist == 0) {
                dist = 6;
            }

            if (dist > maxDist) {
                maxDist = dist;
                bestColor = color;
            }
        }

        if (maxDist == -1) {
            break;
        }

        res += maxDist;
        curr = pattern[bestColor];
        freq[bestColor]--;
        
        i--; // Keep processing until all instructions are used
    }

    // 5 - Print result
    std::cout << res << std::endl;

    return 0;
}
