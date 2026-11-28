#include <iomanip>
#include <iostream> 

int main(){

  int var1{123};
  std::cout << "var1 : " << var1 << std::endl;

  var1=55;
  std::cout << "var1 : " << var1 << std::endl;


  double var2{2.2};
  std::cout << "var2: " << var2 << std::endl;

  var2=9.999304578;
  std::cout << std::setprecision(10) << "var2: " << var2 << std::endl;

  bool var3 {true};
  std::cout << std::boolalpha;
  std::cout << "var 3: " << var3 << std::endl;

  var3=false;
  std::cout<<std::boolalpha;
  std::cout << "var 3: " << var3 << std::endl;

  auto var4{123u};
  std::cout << "var 4: " << var4 <<std::endl;

  var4=-22; // Never Do this. DANGER!
  std::cout << "var 4: " << var4 <<std::endl;

  return 0;
}
