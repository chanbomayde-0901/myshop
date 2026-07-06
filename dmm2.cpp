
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
virtual:Cho phép chương trình quyết định hàm nào 
sẽ được gọi tại thời điểm chạy (runtime) thay vì lúc biên dịch.
sao "*" là kí hiệu của con trỏ
string: Đây là kiểu dữ liệu văn bản (chuỗi ký tự)
  */
 #include <windows.h>
 #include <iostream>
#include <algorithm>//thư viện tìm và xử lí vector
#include <string>//nạp thư viện chuẩn để làm việc với chuỗi kí tự,
#include <vector>
using namespace std;
void printslowly(string text, int delay) {
  for (char c : text) {
    cout <<c;
    cout.flush();//đẩy char ra màn hình
    Sleep(delay);
  } 

}
//lớp cơ sở
class Pet {//lớp khuôn mẫu chung
  protected:
  /*
  bảo vệ|người ngoài không thể truy cập trực tiếp, 
  chỉ lớp con mới truy cập được  cat và duck 
  */
  string name;//biến dùng để luu tên 
  public://mở
  Pet(string n) : name(n){}//hàm khởi tạo để đặt tên
 virtual ~Pet () {}// Cần có destructor ảo khi dùng con trỏ lớp cơ sở
  virtual void speak()=0; //hàm ảo
  string getname() { return name; }
};

class Cat : public Pet {//lớp kế thừa
public:
Cat(string n) : Pet(n) {}
void speak() override {//overrride:ghi đè hàm speak để khởi tạo tiếng kêu riêng
cout << "\nMeo! Toi la " << name << " (o^.^o)"<< endl ;
  cout << "     _  "   << endl;
  cout << "  |\'/-..--.  " << endl;
  cout << " / _ _   ,  ; " << endl;
  cout << "`~=`Y'~_<._./" << endl;
  cout << " <`-....__.'" << endl;
  }
};
class Duck : public Pet {//lớp kế thừa
  public:
  Duck(string n) : Pet(n) {}
void speak() override {
cout << "\nquac Toi la " << name << " (^.w.^)" << endl;
cout << "        ,~&. " << endl;
cout << " (\_   (  e )> " << endl;
cout << "   ) `~~'   (  "<< endl;
cout << " (   `-._)  )  " << endl;
cout << "  `-._____,' " << endl;
    }
};

class Shark : public Pet {//lớp kế thừa
  public:
  Shark(string n) : Pet(n) {}
void speak() override {
cout << "\nkhakha toi la  " << name << " woam" << endl;
cout << "          ,  " << endl;
cout << "        __)\_  " << endl;
cout << "  (\_.-'    a`-.  "<< endl;
cout << "  (/~~````(/~^^` " << endl;
    }
};

class thienj : public Pet {//lớp kế thừa
  public:
  thienj(string n) : Pet(n) {}
void speak() override {
cout << "\nwiuuuu toi la  " << name << " ara" << endl;
cout << "         { }   " << endl;
cout << "         {^^,     " << endl;
cout << "         (   `-; "<< endl;
cout << "    _     `;;~~ " << endl;
cout << "   /(______);   " << endl;
cout << "  (         (      " << endl;
cout << "   |:------( ) "<< endl;
cout << " _//         \\ " << endl;
cout << "/ /          vv "<< endl;
    }
}; 


int main() {
   vector<Pet*> myshop;//cho phép luu trữ các con thú cưng (con trỏ)trong 1 danh sách,
   //Pet*Có nghĩa là "một biến chứa địa chỉ bộ nhớ của một đối tượng kiểu Pet".
   myshop.push_back(new Cat("meow"));
    myshop.push_back(new Duck("duck"));
    myshop.push_back(new Shark("shark"));
    myshop.push_back(new thienj("thienj"));
    string inputname;
    printslowly(" chao mung ban den voi cua hang thu cung! ", 25) ;
     cout << endl;
      cout <<"nhap 'thoat' neu muon di ";
     cout << endl;
    
  while (true)  {//vòng lặp vĩnh cửu 
    if (myshop.empty()) {
      printslowly("het thu cung mat roi!!",25);
      break;
    }
      printslowly("nhap ten  con thu cung cua ban ,ban thic be nao:",25 );
       cout << endl;
      for (auto p :myshop) cout << "[" << p->getname() << "]";
      cout << endl; 
    printslowly(" ten be: ",25 ); 
     cin >> inputname;  
    
if (inputname == "thoat") {
        printslowly ("ve thoi! " ,25) ;
      break;
    }
   bool found = false;//đang mặc dịnh là chúng chưa xuất hiện
    for (int i = 0; i< myshop.size(); i++) {
      if (myshop[i] ->getname() == inputname )    {
        myshop[i]->speak();
        delete myshop[i];
        myshop.erase(myshop.begin() + i );
        found = true;
      } // Đóng ngoặc của if
   } // Đóng ngoặc của for

if (!found) {
  cout << "nhap lai ten di me: " << inputname <<"?" << endl;
} else {
  string choice;
  printslowly( "\nBan co muon chon them be khac khong? (y/n): ",25);
  cin >> choice;
   if (choice != "y" && choice != "Y") break;
}

  }
//dọn dẹp bộ nhớ
for(Pet* p : myshop) delete p;
return 0 ;
}
