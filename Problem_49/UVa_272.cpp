#include <iostream>
using namespace std;
int main() {
    char c;
    bool left_quote = true; 
    while (cin.get(c)) {
        if (c == '"') {
            if (left_quote) {
                printf("``");
                left_quote = false; 
            } else {
                printf("''");
                left_quote = true;
            }
        } else {
            printf("%c", c);
        }
    }
    return 0;   
}
