#include <iostream>
#include <fstream>

const int MAX_LINES = 5;
const int MAX_LINE_LENGTH = 256;

using namespace std;

int main() {
    // Mảng ký tự hai chiều để lưu các dòng đọc từ tệp tin
    char data[MAX_LINES][MAX_LINE_LENGTH];

    // Khởi tạo biến đếm số lượng dòng đã đọc
    int numLines = 0;

    // Mở tệp tin để đọc
    ifstream ifs("data.txt");
    if (!ifs) {
        cerr << "Error opening file!" << endl;
        return 1;
    }

    // Đọc từng dòng từ tệp tin vào mảng 'data'
    while (numLines < MAX_LINES && ifs.getline(data[numLines], MAX_LINE_LENGTH)) {
        numLines++;
    }

    // Đóng tệp tin sau khi đọc xong
    ifs.close();

    // Xử lý dữ liệu đã đọc (ví dụ: in từng dòng ra màn hình)
    for (int i = 0; i < numLines; i++) {
        cout << "Line " << i + 1 << ": " << data[i] << endl;
    }

    cout << data[1][6];

    return 0;
}
