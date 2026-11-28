#include <iostream> 

int main(){
  const int num{100};

  int sum{};

  for(size_t i{};i<=num;i++){
    sum+=i;
  }

  std::cout<< sum << std::endl;

  for(size_t j{};j<10;j++){
    std::cout << j+1 << std::endl;
    std::cout << "I Love C++" << std::endl;
  }
  size_t a {1};
  for(;a<11;a++){
    std::cout << a << std::endl;
  }
  return 0;
}
