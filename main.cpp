#include <iostream>
#include <vector>
#include <bitset>
#include <algorithm>
#include <iomanip>

// A function that counts the '1' bits in a number (Hamming Weight)
int countSetBits(uint8_t n) {
    int count = 0;
    while (n > 0) {
        n &= (n - 1);
        count++;
    }
    return count;
}

int main() {
    std::vector<uint8_t> balancedNumbers;

    // Search between 0-255 and select those containing 4 '1's.
    for (int i = 0; i <= 255; ++i) {
        if (countSetBits(static_cast<uint8_t>(i)) == 4) {
            balancedNumbers.push_back(static_cast<uint8_t>(i));
        }
    }

    std::sort(balancedNumbers.rbegin(), balancedNumbers.rend());

    std::cout << "*** Balanced Numbers (Total: " << balancedNumbers.size() << ") ***" << std::endl;
    
    std::cout << "\n[Upper Set: 128-255] (35 values)\n";
    
    for (size_t i = 0; i < balancedNumbers.size(); ++i) {
        if (i == 35)  {
            std::cout << "\n[Lower Set: 0-127] (35 values)\n";
        }
        
        std::cout << std::setw(3) << (int)balancedNumbers[i] << " (" << std::bitset<8>(balancedNumbers[i]) << ")  ";
        
        if ((i + 1) % 4 == 0) { 
            std::cout << "\n";
            
        }
    }

    return 0;
}
