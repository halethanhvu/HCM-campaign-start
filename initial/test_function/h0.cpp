#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstring>
#include <climits>
#include <string>
#include <fstream>
#include <sstream>

using namespace std;

const int MAX_LINES = 5;         
const int MAX_LINE_LENGTH = 100;

// Task 0: Read input file
bool readFile(
  const string &filename,
  int LF1[], int LF2[],
  int &EXP1, int &EXP2,
  int &T1, int &T2, int &E)
{
char data[MAX_LINES][MAX_LINE_LENGTH];
int numLines = 0;

ifstream ifs(filename);
if (!ifs.is_open())
{
  return false;
}

// chỗ getline trong data[numLines] sẽ đọc từng dòng trong file,
// còn MAX_LINE_LENGTH là độ dài tối của một dòng chương trình sẽ đọc 
while (numLines < MAX_LINES && ifs.getline(data[numLines], MAX_LINE_LENGTH))
{
  numLines++;
}
ifs.close();

if (numLines < MAX_LINES)
{
  return false;
}

// TODO: Extract values from the `data` array and store them in respective variables

for (int i = 0; i < MAX_LINES; i++){

  // int number;

  string str(data[i]);
  str = str.substr(1, str.size() - 2); // Loại bỏ dấu '[' và ']'

  stringstream ss(str);
  int num, count = 0;

  if(i == 0)
  // Đọc các số vào mảng LF1 bằng vòng lặp
  while (ss >> num){
    LF1[count++] = num;
    if (ss.peek() == ',')
      ss.ignore(); // Bỏ qua dấu ','
  } 

  if(i == 1)
  // Đọc các số vào mảng LF1 bằng vòng lặp
  while (ss >> num){
    LF2[count++] = num;
    if (ss.peek() == ',')
      ss.ignore(); // Bỏ qua dấu ','
  } 
  



  // if(i == 0){
  //   sscanf(data[i], "[%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d]",
  //     &LF1[0], &LF1[1], &LF1[2], &LF1[3], &LF1[4], &LF1[5], &LF1[6],
  //     &LF1[7], &LF1[8], &LF1[9], &LF1[10], &LF1[11], &LF1[12], &LF1[13],
  //     &LF1[14], &LF1[15], &LF1[16]);
  // }

  // if(i == 1){
  //   sscanf(data[i], "[%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d]",
  //     &LF2[0], &LF2[1], &LF2[2], &LF2[3], &LF2[4], &LF2[5], &LF2[6],
  //     &LF2[7], &LF2[8], &LF2[9], &LF2[10], &LF2[11], &LF2[12], &LF2[13],
  //     &LF2[14], &LF2[15], &LF2[16]);
  // }

  // if(i == 2){
  //   // ss >> EXP1 >> EXP2;
  //   sscanf(data[i], "%d %d",
  //   &EXP1, &EXP2);
  // }

  // if(i == 3){
  //   // ss >> T1 >> T2;
  //   sscanf(data[i], "%d %d",
  //   &T1, &T2);
  // }

  // if(i == 4){
  //   // ss >> E;
  //   sscanf(data[i], "%d",
  //   &E);
  // }
}
return true;
}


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
    cout << "LF1[2]: " << LF1[2] << ", LF2[2]: " << LF2[2] << endl;
    cout << "EXP1: " << EXP1 << endl;
    cout << "EXP2: " << EXP2 << endl;
    cout << "T1: " << T1 << endl;
    cout << "T1: " << T2 << endl;   
    cout << "E: " << E << endl;      

}

int main(int argc, const char * argv[]) {
    tnc_tc_01();
    return 0;
}
