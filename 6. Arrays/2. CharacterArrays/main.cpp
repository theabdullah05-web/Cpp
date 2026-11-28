#include <iostream> 

int main(){

  //Right ways to use and print Character Arrays

  char arr1[6]{'H','e','l','l','o'};
  std::cout << arr1 <<std::endl;

  char arr2[6]{'H','e','l','l','o','\0'};
  std::cout << arr2 <<std::endl;

  char arr[]{"Hello, How are you doing?"
  
  };
  std::cout << arr << std::endl;

  return 0;
}
