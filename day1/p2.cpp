#include <iostream>
#include <fstream>
#include <string>
#include <unordered_map>
#include <queue>
#include <functional>

int main() {

    // 1 - open the file
    std::ifstream f("input.txt");

    // 2 - read the file and save into a hash map
    std::string s;
    std::unordered_map<std::string, int> count;

    while (std::getline(f, s)) {
        count[s] += 1;
    }

    // 3 - iterate through hash map and add to heap
    std::priority_queue<
        std::pair<int, std::string>,
        std::vector<std::pair<int, std::string>>,
        std::greater<std::pair<int, std::string>>
    > heap;
    
    for (const auto& n : count) {
        heap.push({n.second, n.first});
    }

    // 4 - iterate thought top 3 of heap and multiply by result
    int res = 1;

    for (int i = 0; i < 3; i++) {
        res *= std::stoi(heap.top().second);
        heap.pop();
    }

    // 5 - print out result
    std::cout << res << std::endl;

    return 0;
}