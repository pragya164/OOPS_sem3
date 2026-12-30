#include <iostream>
using namespace std;
template <class T>
T add(T a, T b){
  return a+b;
  }

int main() {
  cout<<add(4,7)<<"\n";  //here:(4, 6.4) will not run
cout<<add(2.5,1.25)<<"\n";
return 0;
}


//Allow different arguments to be passed to the function. The function will automatically deduce the type of the arguments and return the result accordingly.
#include <iostream>
using namespace std;
template <class T, class U>
T add(T a, U b){
  return a+b;
  }

int main() {
  cout<<add(4.7,7)<<"\n";
cout<<add(2.5,1.25)<<"\n";
return 0;
}