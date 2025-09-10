/*
* Ho Chi Minh City University of Technology
* Faculty of Computer Science and Engineering
* Initial code for Assignment 1
* Programming Fundamentals Spring 2025
* Date: 07.02.2025
*/

//The library here is concretely set, students are not allowed to include any other libraries.

#include "tay_nguyen_campaign.h"

using namespace std;

void tnc_tc_01() {
    cout << "----- Sample Testcase 01 -----" << endl;
    string input_file("tnc_tc_01_input");
    int LF1[17], LF2[17], EXP1, EXP2, T1, T2, E;
    /* Nếu đoạn code if này đọc file không thành công 
    thì hàm tnc_tc_01 sẽ bị dừng ngay lập tức */
    if (!readFile(input_file, LF1, LF2, EXP1, EXP2, T1, T2, E)) {
        return;
    }

    cout << "LF1[0]: " << LF1[0] << ", LF2[0]: " << LF2[0] << endl;
    cout << "EXP1: " << EXP1 << endl;
    cout << "EXP2: " << EXP2 << endl;
    cout << "T1: " << T1 << endl;
    cout << "T2: " << T2 << endl;   
    cout << "E: " << E << endl;    
    int result = gatherForces(LF1, LF2);
    cout << "Result: " << result << endl;
}


int main(int argc, const char * argv[]) {
    tnc_tc_01();
    return 0;
}
