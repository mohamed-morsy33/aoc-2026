#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <unordered_map>
#include <string>

int main() {
    std::ifstream file("list2.txt");
    if (!file) {
        std::cerr << "can't open file" << std::endl;
        return 1;
    }

    int total_dist = 0;
    std::string pattern = "roygbv";
    char prev_char = 'r';

    char c;
    while (file.get(c)) {
        size_t pos = pattern.find(prev_char);
        int step_dist = 0;

        do { 
            pos = (pos + 1) % pattern.length();
            step_dist++;
        } while (pattern[pos] != c && step_dist < pattern.length());

        total_dist += step_dist;
        prev_char = c;
    } 

    std::cout << "dist: " << total_dist << std::endl;

    return 0;
}