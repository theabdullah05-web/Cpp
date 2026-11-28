#include <iostream> 

int main(){

  bool a {true};
  bool b {false};
  bool c {true};

  std::cout << std::boolalpha;
  std::cout << "a && b : "<< (a&&b) << std::endl; 
  std::cout << "b || c : "<< (b||c) << std::endl; 
  std::cout << "! c : "<< (!c) << std::endl; 

  std::cout << "! (a && b) || c : " << (!(a && b) || c) << std::endl;

  int l {45};
  int m {38};
  int n {89};

  std::cout << "( l > m ) || (m < n) : " <<  (!(( l > m ) || (m < n)) )<< std::endl;

  return 0;
}
