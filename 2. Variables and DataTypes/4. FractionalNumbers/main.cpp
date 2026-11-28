#include <iomanip>
#include <iostream>

int main(){
  float number1 {1.12345678901234567890f};
  double number2 {1.12345678901234567890};
  long double number3 {1.12345678901234567890L};

  std::cout << "size of number 1: " << sizeof(number1) << std::endl;
  std::cout << "size of number 2: " << sizeof(number2) << std::endl;
  std::cout << "size of number 3: " << sizeof(number3) << std::endl;
 
  //Precision
  std::cout<< std::setprecision(20);
  std::cout << "number1 is : " << number1 << std::endl;
  std::cout << "number2 is : " << number2 << std::endl;
  std::cout << "number3 is : " << number3 << std::endl;


  double number4 {123456789899.0};
  std::cout << "number4: " << number4 << std::endl;


  double number5 {192400023};
  double number6 {1.92400023e8};
  double number7 {1.924e8};

  double number8 {0.00000000003498};
  double number9 {3.498e-11};

  std::cout << "number 5 is : " << number5 << std::endl;
  std::cout << "number 6 is : " << number6 << std::endl; 
  std::cout << "number 7 is : " << number7 << std::endl; 
  std::cout << "number 8 is : " << number8 << std::endl; 
  std::cout << "number 9 is : " << number9 << std::endl; 
  
  double number10 {5.6};
  double number11 {};
  double number12 {};

  double result {number10 / number11};

  std::cout << number10 << " / " << number11 << " is : " << result <<std::endl;
  std::cout << result << " + " << number10 << " is : " << result << std::endl;

  result =number11/number12;

  std::cout << number11 << " / " << number12 << " is " << result;

  return 0;
}