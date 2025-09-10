#include "tay_nguyen_campaign.h"

////////////////////////////////////////////////////////////////////////
/// STUDENT'S ANSWER BEGINS HERE
/// Complete the following functions
/// DO NOT modify any parameters in the functions.
////////////////////////////////////////////////////////////////////////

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
    // stringstream ss(data[i]);

    if(i == 0)
    {
      sscanf(data[i], "[%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d]",
        &LF1[0], &LF1[1], &LF1[2], &LF1[3], &LF1[4], &LF1[5], &LF1[6],
        &LF1[7], LF1 + 8, &LF1[9], &LF1[10], &LF1[11], &LF1[12], &LF1[13],
        &LF1[14], &LF1[15], &LF1[16]);
    }else if(i == 1)
    {
      sscanf(data[i], "[%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d]",
        &LF2[0], &LF2[1], &LF2[2], &LF2[3], &LF2[4], &LF2[5], &LF2[6],
        &LF2[7], &LF2[8], LF2 + 9, &LF2[10], &LF2[11], &LF2[12], &LF2[13],
        &LF2[14], &LF2[15], &LF2[16]);
    }else if(i == 2){
      sscanf(data[i], "%d %d", &EXP1, &EXP2);
      // ss >> EXP1 >> EXP2;
    }else if(i == 3){
      sscanf(data[i], "%d %d", &T1, &T2);
      // ss >> T1 >> T2;
    }else if(i == 4){
      sscanf(data[i], "%d", &E);
      // ss >> E;
    }
  }
  return true;
}

int max(int arr[], int size){
  int max = arr[0];
  for(int i = 1; i < size; i++){
      if(arr[i] > max)
          max = arr[i];
  }
  return max;
}

string goal_name[8] = {"Kon Tum", "Pleiku", 
  "Gia Lai", "Buon Ma Thuot",
  "Duc Lap", "Dak Lak",
  "National Route 21",
  "National Route 14"};

// Task 1
int sucmanhcuaquandoan(int LF[]){
  int totalStrength = 0;
  int weight[] = {1, 2, 3, 4, 5, 7, 8, 9,
    10, 12, 15, 18, 20, 30,
    40, 50, 70 };
  
  for(int i = 0; i < 17; i++){
    totalStrength += LF[i] * weight[i];
  }

  return totalStrength;
}
  
int gatherForces(int LF1[], int LF2[])
{
    // TODO: Implement this function
    int LF_1 = sucmanhcuaquandoan(LF1);
    int LF_2 = sucmanhcuaquandoan(LF2);
  
    return LF_1 + LF_2;
}

// Task 2
string determineRightTarget(const string &target)
{
  // TODO: Implement this function
  int count = 0;
  int save_num[3] = {0};
  int size = sizeof(save_num)/sizeof(int);
  int ID;
  string real_target;
 

  for(int i = 0; i < target.size();  i++){
      if(isdigit(target[i])){
          save_num[count++] = target[i] - 48;
      }
  }

  switch(count){
      case 1:
          ID = save_num[0];
          real_target = goal_name[ID];
          return real_target;
      case 2:
          ID = ((save_num[0] + save_num[1]) % 5) + 3;
          real_target = goal_name[ID];
          return real_target;
      case 3:
          ID = (max(save_num, size) % 5) + 3;
          real_target = goal_name[ID];
          return real_target;
      default:
          return "INVALID";
  }
}

void xuLyChuoi(string &n_mes){

  // Chuyển ký tự đầu tiên thành chữ hoa (nếu có)
  if (!n_mes.empty()) {
    n_mes[0] = toupper(n_mes[0]);
  }

  for(int i = 1; i < n_mes.length(); i++){
    if(n_mes[i-1] == ' '){
      n_mes[i] = toupper(n_mes[i]);
    }else{
      n_mes[i] = tolower(n_mes[i]);
    }
  }

  n_mes = chuanHoaChuoi(n_mes); // Tự động loại bỏ các khoảng trắng thừa giữa các từ.
}

string chuanHoaChuoi(string &str) {
  stringstream ss(str);
  string word, result;

  while (ss >> word) { // Đọc từng từ, tự động bỏ khoảng trắng thừa
      if (!result.empty()) {
          result += " "; // Chỉ thêm khoảng trắng giữa các từ
      }
      result += word;
  }

  return result;
}

void daochuoi(string &str){
  int left = 0; int right = str.length() - 1;
  while(left < right){
    swap(str[left],str[right]);
    left++;
    right--;
  }
}

string decodeTarget(const string &message, int EXP1, int EXP2){
  // TODO: Implement this function

  int length = message.length();
  string new_mes = message;
  // Caesar Cipher:
  if(EXP1 >= 300 && EXP2 >= 300){
    int shift = (EXP1 + EXP2) % 26;
    for(int i = 0; i < length; i++){
      if(isupper(message[i])){
        new_mes[i] = (message[i] - 'A' + shift) % 26 + 'A';
      }else if(islower(message[i])){
        new_mes[i] = (message[i] - 'a' + shift) % 26 + 'a';
      }else if(isdigit(message[i])){
      }else if(message[i] == ' '){
      }else{
        return "INVALID";
      }
    }
  }
  // Dao nguoc chuoi
  if(EXP1 < 300 || EXP2 < 300){
    daochuoi(new_mes);
  }
  
  xuLyChuoi(new_mes);
  for(int i = 0; i < sizeof(goal_name)/sizeof(string); i++){
    if(new_mes == goal_name[i]){
      return goal_name[i];
    }
  }
  return "INVALID";
}

// Task 3
void thietlapT1_T2(int &T1, int &T2){
  if(T1 < 0 || T1 > 3000){
    if(T1 < 0){
      T1 = 0;
    }else{
      T1 = 3000;
    }
  }

  if(T2 < 0 || T2 > 3000){
    if(T2 < 0){
      T2 = 0;
    }else{
      T2 = 3000;
    }
  }
}

void manageLogistics(int LF1, int LF2, int EXP1, int EXP2, int &T1, int &T2, int E){
  // TODO: Implement this function
  thietlapT1_T2(T1,T2);
  if(E == 0){
    int delta_1 = (LF1/(LF1 + LF2))*(T1 + T2)*(1 + (EXP1 - EXP2)/100);
    int delta_2 = (T1 + T2) - delta_1;
    T1 = ceil(T1 + delta_1);
    T2 = ceil(T2 + delta_2);
  }else if(E >= 1 && E <= 9){
    T1 = ceil(T1 - (E*0.01)*T1);
    T2 = ceil(T2 - (E*0.005)*T2);
  }else if(E >= 10 && E <= 29){
    T1 = ceil(T1 + (E*50));
    T2 = ceil(T2 + (E*50));
  }else if(E >= 30 && E <= 59){
    T1 = ceil(T1 + (E*0.005)*T1);
    T2 = ceil(T2 + (E*0.002)*T2);
  }else if(E >= 60 && E <= 99){
    ;
  }
  thietlapT1_T2(T1,T2);
}

// Task 4
int planAttack(int LF1, int LF2, int EXP1, int EXP2, int T1, int T2, int battleField[10][10])
{
  // TODO: Implement this function
  double S = (LF1 + LF2) + (EXP1 + EXP2)*5 + (T1 + T2)*2;

  for(int i = 0; i < 10; i++){
    for(int j = 0; j < 10; j++){
      if(i % 2 == 0) // hàng chẵn
        S = S - (battleField[i][j]*2/(double)3);
      else // hàng lẻ
        S = S - (battleField[i][j]*3/(double)2);
    }
  }

  S = ceil(S);

  return S;
}

// Task 5
// Hàm hoán đổi giá trị của hai biến
void swap(int &a, int &b) {
  int temp = a;
  a = b;
  b = temp;
}

// Hàm sắp xếp mảng 2 chiều bằng thuật toán Interchange Sort
void interchangeSort2D(int arr[5][5], int rows, int cols) {
  int size = rows * cols; // Tổng số phần tử trong mảng

  for (int i = 0; i < size - 1; i++) {
      for (int j = i + 1; j < size; j++) {
          int row_i = i / cols;
          int col_i = i % cols;
          int row_j = j / cols;
          int col_j = j % cols;

          if (arr[row_i][col_i] > arr[row_j][col_j]) {
              swap(arr[row_i][col_i], arr[row_j][col_j]);
          }
      }
  }
}

int resupply(int shortfall, int supply[5][5])
{
  int totalsupply = 0;
  int min_doc = -1;
  interchangeSort2D(supply, 5, 5);

  // Tìm tổng nhỏ nhất theo chiều dọc
  for(int a = 0; a < 5; a++)
      for(int b = 0; b < 5; b++)
          for(int c = 0; c < 5; c++)
              for(int d = 0; d < 5; d++)
                  for(int e = 0; e < 5; e++){
                      totalsupply =
                      supply[0][a] + supply[1][b] +
                      supply[2][c] + supply[3][d] +
                      supply[4][e];
                      if(totalsupply >= shortfall)
                          if (min_doc == -1 || totalsupply < min_doc) {
                              min_doc = totalsupply;
                          }
                  }

  int min_ngang = -1;
  // Tìm tổng nhỏ nhất theo chiều ngang
  for(int a = 0; a < 5; a++)
      for(int b = 0; b < 5; b++)
          for(int c = 0; c < 5; c++)
              for(int d = 0; d < 5; d++)
                  for(int e = 0; e < 5; e++){
                      totalsupply =
                      supply[a][0] + supply[b][1] +
                      supply[c][2] + supply[d][3] +
                      supply[e][4];
                      if(totalsupply >= shortfall)
                          if (min_ngang == -1 || totalsupply < min_ngang) {
                              min_ngang = totalsupply;
                          }
                  }
  
  // Chọn giá trị nhỏ nhất giữa hai kết quả
  if(min_doc == -1){
      totalsupply = min_ngang; 
  }else
  totalsupply = min(min_ngang, min_doc);
  return totalsupply;
}

////////////////////////////////////////////////
/// END OF STUDENT'S ANSWER
////////////////////////////////////////////////
