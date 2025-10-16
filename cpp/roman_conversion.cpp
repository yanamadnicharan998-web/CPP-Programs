#include <iostream>
#include <string>

int value(char r) {
    switch(r) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default: return 0;
    }
}

int romanToInt(const std::string& roman) {
    int total = 0;
    int len = roman.length();

    for (int i = 0; i < len; i++) {
        int s1 = value(roman[i]);
        int s2 = (i + 1 < len) ? value(roman[i + 1]) : 0;

        if (s1 >= s2) {
            total += s1;
        } else {
            total += (s2 - s1);
            i++; // Skip the next character
        }
    }

    return total;
}

int main() {
    std::string roman;

    std::cout << "Enter a Roman numeral: ";
    std::cin >> roman;

    int result = romanToInt(roman);
    std::cout << "Integer value: " << result << std::endl;

    return 0;
}

