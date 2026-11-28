#include <iostream>

int addNumbers(int first_param, int second_param){
  int sum=first_param+second_param;
  return  sum;
}

int getProduct(int first_param, int second_param){
  int product= first_param*second_param;
  return product;
}

int main(){
  int first_number {18}; //Statement
  int second_number {26};

  std::cout << "First Number: " << first_number << std::endl;
  std::cout << "Second Number: " << second_number << std::endl;

  int sum=first_number+second_number;

  std::cout << "Sum: " << sum << std::endl;

  sum=addNumbers(42,36);
  std::cout << "Sum is: " << sum << std::endl;

  std::cout << "Product of 19 and 28 is: " << getProduct(19,28) << std::endl;

  return 0;
}