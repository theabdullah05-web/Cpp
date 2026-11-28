#include <iostream> 

int main(){

  //Declare and Initialize Pointers
  int* number{};
  double* fractional_number{};

  //explicity null
  int* number1{nullptr};
  double* fractional_number1{nullptr};

  //Pointer to size of variables are of different types
  std::cout << "sizeof(int): " << sizeof(int) << std::endl;
  std::cout << "sizeof(double): " << sizeof(double) << std::endl;
  std::cout << "sizeof(int*): " << sizeof(int*) << std::endl;
  std::cout << "sizeof(double*): " << sizeof(double*) << std::endl;
  std::cout << "sizeof(number1): " << sizeof(number1) << std::endl;
  std::cout << "sizeof(fractional_number): " << sizeof(fractional_number) << std::endl;

  //It does not matter where you put *
  int* number2{};
  int * number3{};
  int *number4{};

  //Storing Address of a Variable
  int var1{12};
  int* var_p{&var1};

  std::cout<<"var1: " <<var1 << std::endl;
  std::cout << "pointer for var1: " << var_p << std::endl;

  int var2{26};
  var_p=&var2;

  std::cout<<"var2: " <<var2 << std::endl;
  std::cout << "pointer for var2: " << var_p << std::endl;

  //Derefrencing a pointer

  int deref_int {56};
  int* int_ptr{&deref_int};

  std::cout << *int_ptr<< std::endl;

  return 0;
}
