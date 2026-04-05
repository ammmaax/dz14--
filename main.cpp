#include <iostream>

int compareStrings(const char* s1, const char* s2) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') 
    {
        char c1 = s1[i];
        char c2 = s2[i];
        if (c1 >= 'A' && c1 <= 'Z') c1 = c1 + 32;
        if (c2 >= 'A' && c2 <= 'Z') c2 = c2 + 32;
        if (c1 < c2) return -1;
        if (c1 > c2) return 1;
        i++;
    }
    if (s1[i] == '\0' && s2[i] == '\0') return 0;
    if (s1[i] == '\0') return -1;
    return 1;
}

int main() {
    std::cout << compareStrings("Bob", "bob") << std::endl;     
    std::cout << compareStrings("apple", "Banana") << std::endl; 
    std::cout << compareStrings("Zoo", "alpha") << std::endl;    
    return 0;
}
