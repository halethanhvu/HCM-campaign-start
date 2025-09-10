// https://freetuts.net/ref/ham-isdigit-trong-c-c++-476.html
// Hàm isdigit() được sử dụng để kiểm tra xem một ký tự có phải là một chữ số hay không.
// Hàm isdigit() là hàm có sẵn trong thư viện cctype, #include<cctype>

#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int main() {
  //khai báo và khởi tạo một biến str với nội dung nhất định
  char str[] = "jhasd9821hash123";
  //sử dụng vòng lặp for kết hợp với hàm isdigit() in các chữ số trong chuỗi ra màn hình
  cout << "Các chữ số có trong chuỗi là: ";
  for (int i=0; i<=strlen(str); i++)
  {
      if (isdigit(str[i]))
          cout<<str[i]<<" ";
  }
   
  cout<<"\n----------------------------\n";
  cout<<"Chương trình này được đăng tại Freetuts.net";
}