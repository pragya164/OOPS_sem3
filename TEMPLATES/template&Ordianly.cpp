#include <iostream>
using namespace std;
template <class T>
void show (T x){
  cout<<"Templete: "<<x<<"\n";
  }
void show(int x){
  cout<<"Ordinary:"<<x<<"\n";
  }
int main() {
 show(8);
 show(2.5);
 show<> (8);
return 0;
}