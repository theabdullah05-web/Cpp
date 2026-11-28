#include <iostream>

int main(){

  //Compile Time Error
  std::cout << "Hello World!" << std::endl;

  //Run Time Erro
  int value=7/0;
  std::cout <<"Value is " << value << std::endl;
  return 0;
}