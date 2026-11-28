#include <iostream> 

int main(){

  int max{};

  int a {10};
  int b {5};

  /*std::cout << "Using normal if" << std::endl;

  if(a>b){
    max=a;
  }else{
    max=b;
  }*/

  std::cout << "Using ternary operator" << std::endl;

  max=a>b?a:b;

  std::cout << "max is: " << max << std::endl;

  return 0;
}
