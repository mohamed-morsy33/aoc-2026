#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <unordered_map>

int main() {
    std::ifstream file("list.txt");
    if (!file) {
        std::cerr << "can't open file" << std::endl;
        return 1;
    }

    std::vector<int> ids;
    int id;
    while (file >> id) {
        ids.push_back(id);
    }

    std::unordered_map<int, int> id_counts;
    for (int id: ids) {
        id_counts[id]++;
    }

    std::vector<std::pair<int, int>> items(id_counts.begin(), id_counts.end()); 

    int top_three = std::min(3, static_cast<int>(items.size()));
    std::partial_sort(
        items.begin(),
        items.begin() + top_three,
        items.end(),
        [](const auto& a, const auto& b) {
            return a.second > b.second;
        }
    );

    std::cout << items[0].first * items[1].first * items[2].first << std::endl;

    return 0;
}