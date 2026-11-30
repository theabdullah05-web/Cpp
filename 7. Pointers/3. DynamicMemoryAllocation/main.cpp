#include <iostream> 

int main(){

  //Declaring Pointer
  int number{23};
  int* p_number{nullptr};
  p_number=&number;

  std::cout<<"address of: " << *p_number << " is " << p_number;

  //Dynamic Heap Memory
  int *p_heap {};
  p_heap=new int;
  *p_heap=77;

  std::cout << std::endl;
  std::cout << "Dynamically allocating memory: " << std::endl;
  std::cout << "*p_heap: " << *p_heap << std::endl;

  delete p_heap;
  p_heap=nullptr;

  //Dynamically initializing pointer

  int* p_number1{new int};
  int* p_number2{new int(21)};
  int* p_number3{new int {89}};

  std::cout << "p_number1: " << p_number1 << std::endl;
  std::cout << "*p_number1: " << *p_number1 << std::endl;

  std::cout << "p_number2: " << p_number2 << std::endl;
  std::cout << "*p_number2: " << *p_number2 << std::endl;

  std::cout << "p_number3: " << p_number3 << std::endl;
  std::cout << "*p_number3: " << *p_number3 << std::endl;

  delete p_number1;
  p_number1=nullptr;

  delete p_number2;
  p_number2=nullptr;

  delete p_number3;
  p_number3=nullptr;

  //Reusing the pointer after delete
  p_number2=new int(8);
  std::cout << "p_number2: " << p_number2 << std::endl;
  std::cout << "*p_number2: " << *p_number2 << std::endl;


  std::cout << "Program is ending well" << std::endl;
  return 0;
}
