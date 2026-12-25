#include <iostream>
#include <array>
#include <random>
int main() {
    int rolls;
    unsigned int seed;
    std::cout << "Enter number of rolls (1-100000) and seed: ";
    if(!(std::cin >> rolls >> seed) || rolls<1 || rolls>100000) {
        std::cout << "Invalid input.\n"; return 1;
    }
    std::mt19937 generator(seed);
    std::uniform_int_distribution<int> die(1,6);
    std::array<int,6> counts{};
    for(int i=0;i<rolls;i++) counts[die(generator)-1]++;
    for(int i=0;i<6;i++) std::cout << "Face " << i+1 << ": " << counts[i] << '\n';
    std::cout << "Total rolls: " << rolls << '\n';
    return 0;
}
