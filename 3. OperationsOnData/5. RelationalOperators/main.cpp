#include <iostream> 

int main(){
  int number1{20};
  int number2 {20};

  std::cout << "Comparison" << std::endl;
  std::cout << std::endl;

  std::cout << std::boolalpha;

  std::cout << "number1 < number2 : " << (number1<number2) << std::endl;
  std::cout << "number1 > number2 : " << (number1>number2) << std::endl;
  std::cout << "number1 <= number2 : " << (number1<=number2) << std::endl;
  std::cout << "number1 >= number2 : " << (number1>=number2) << std::endl;
  std::cout << "number1 == number2 : " << (number1==number2) << std::endl;
  std::cout << "number1 != number2 : " << (number1!=number2) << std::endl;

  bool result=(number1==number2);

  std::cout << std::endl;
  std::cout << number1 << " == " << number2 << " " << result << std::endl;
  return 0;
}
