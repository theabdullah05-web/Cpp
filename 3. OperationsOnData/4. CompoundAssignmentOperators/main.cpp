#include <iostream>

int main(){

  int value{45};
  value+=5;
  std::cout << "Value + 5 : " << value << std::endl;
  value-=5;
  std::cout << "Value - 5 : " << value << std::endl;
  value*=5;
  std::cout << "Value * 5 : " << value << std::endl;
  value/=5;
  std::cout << "Value / 5 : " << value << std::endl;
  value%=5;
  std::cout << "Value % 5 : " << value << std::endl;
  return 0;
}