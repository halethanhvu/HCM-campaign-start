// Cái này dùng để tách và xử lý data trong từng dòng

// https://blog.28tech.com.vn/c-stringstream-trong-c-va-ung-dung

/* stringstream nằm trong thư viện sstream, 
nó có chức năng biến xâu string của bạn thành luồng 
(tương tự như luồng vào từ bàn phím là cin). 
Từ đó bạn có thể đọc từng từ trong luồng 
stringstream ra và xử lý. */

// copilot
#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>

const int MAX_LINES = 100;
const int MAX_LINE_LENGTH = 256;

void extractNumbers(char data[MAX_LINES][MAX_LINE_LENGTH], int numLines, int numbers[], int &numCount) {
    numCount = 0;
    for (int i = 0; i < numLines; i++) {
        std::stringstream ss(data[i]);
        int number;
        while (ss >> number) {
            numbers[numCount++] = number;
        }
    }
}

int main() {
    char data[MAX_LINES][MAX_LINE_LENGTH];
    int numLines = 0;
    int numbers[MAX_LINES * MAX_LINE_LENGTH];
    int numCount = 0;

    std::ifstream ifs("numbers.txt");
    if (!ifs) {
        std::cerr << "Error opening file!" << std::endl;
        return 1;
    }

    while (numLines < MAX_LINES && ifs.getline(data[numLines], MAX_LINE_LENGTH)) {
        numLines++;
    }
    ifs.close();

    extractNumbers(data, numLines, numbers, numCount);

    std::cout << "Numbers found in file:" << std::endl;
    for (int i = 0; i < numCount; i++) {
        std::cout << numbers[i] << std::endl;
    }

    return 0;
}
