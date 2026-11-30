#include <iostream> 

int main(){

  const char* message{"Hello World"};
  std::cout << message << std::endl;
  std::cout << *message << std::endl;
  std::cout << &message << std::endl;

  //We can't do this
  //*message="B";

  //to make string alterable
  char message1[]{"Hello World"};
  std::cout << message1 << std::endl;
  message1[0]='B';
  std::cout << message1 << std::endl;

  std::cout << "---------------------" << std::endl;
  char* message1_ptr{message1};
  std::cout << static_cast<void*>(message1_ptr) << std::endl;
  std::cout << *message1_ptr << std::endl;

  return 0;
}
