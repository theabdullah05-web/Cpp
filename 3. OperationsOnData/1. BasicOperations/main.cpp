#include <iostream>

int main(){

  //Addition
  int number1{2};
  int number2{7};

  int result= number1+number2;
  std::cout << "Result of " << number1 << " + " << number2 << " is : " << result << std::endl;

  //Subtraction
  result= number2-number1;
  std::cout << "Result of " << number2 << " - " << number1 << " is : " << result << std::endl;

  result= number1-number2;
  std::cout << "Result of " << number1 << " - " << number2 << " is : " << result << std::endl;  

  //Multiplication
  result=number1 * number2;
  std::cout << "Result of " << number1 << " x " << number2 << " is " << number1 * number2 << std::endl;


  //Division
  result=number2/number1;
  std::cout << "Result of " << number2 << " / " << number1 << " is " << result << std::endl;

  //Division
  result=number2%number1;
  std::cout << "Result of " << number2 << " % " << number1 << " is " << result << std::endl;

  return 0;
}