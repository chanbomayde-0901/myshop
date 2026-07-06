
  // cin >> a;nhập giá trị
   //assignment operator : toán tử gán
   //vd a=b
   /*
a%b là chia dư
hai số nguyên chia cho nhau thì kq vẫn là số nguyên
bool:dùng để luu giá trị đumgs hoạc sai
true là 1 false là 0
a==b là so sánh
a!=b là so sánh khác xem nó có khác nhau không
toán tử logic and on not
and :&&
or:||
not :!
cấu trúc rẽ nhánh if else
if sai thì else thự hiện
else ko thể đứng lộc lập if thì có 
cin : character input nhạn dữ liệu đầu vào từ thiết bị
>>:là toán tử trích xuất dữ liệu(extraction operaator) 
else if :kiểm tra nhiều điieuf kiện theo cách tuần tự
cấu trúc switch case/break/default
++i là tiền tăng tức là tăng i lên 1 bước sau đó mới dùng giá trị mới đó
i++là hậu tăng:dùng giá trị hiện tại trước sau đó mới tăng lên
mảng:aray
datatype arayname[số lượng phần tử]
  */

#include <iostream>
#include <string>//nạp thư viện chuẩn để làm việc với chuỗi kí tự,
#include <vector>
using namespace std;
//lớp cơ sở
class Pet {
  protected://bảo vệ|người ngoài không thể truy cập trực 
  string name;//biến dùng để luu tên 
  public://mở
  Pet(string n) : name(n){}//hàm khởi tạo để đặt tên
  //hàm ảo
  virtual void speak()=0;
  string getname() { return name; }
};
class Cat : public Pet {
public:
Cat(string n) : Pet(n) {}
void speak() override {
  cout << "\nMeo! Toi la " << name << " (o^.^o)" << endl;
  cout << "     _  "   << endl;
  cout << "  |\'/-..--.  " << endl;
  cout << " / _ _   ,  ; " << endl;
  cout << "`~=`Y'~_<._./" << endl;
  cout << " <`-....__.'" << endl;
}
}












