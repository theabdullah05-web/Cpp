#include <iostream> 

int main(){
  int scores0[10];

  for(size_t i{};i<10;i++){
    std::cout << "scores[" << i << "]: " << scores0[i] << std::endl;
  }


  // Declaring Variables of an array
  int scores1[10];
  
  scores1[0]=10;
  scores1[1]=20;

  for(size_t i{}; i<10; i++){
    std::cout << "scores[" << i << "]: " << scores1[i] << std::endl;
  }

  //Declaring variables throuh loop
  int scores2[10];

  for(size_t i{};i<10;i++){
    scores2[i]=i*10;
  }

  for(size_t j{}; j<10; j++){
    std::cout << "scores[" << j << "]: " << scores2[j] << std::endl;
   }

  //Declaring arrays while initializing with auto size
  double nums[] {12.3,45.6,78.9,1223.45};

  for(auto n:nums){
    std::cout << n << std::endl;
  }

  //Doing operations on arrays
  int scores[] {2,3,4,5,6,8};
  int sum{0};

  for(auto value:scores){
    sum+=value;
  }

  std::cout << "Sum: " << sum << std::endl;

  int vals[] {1,2,3,4,5,6,7,8};

  for(size_t i{};i<std::size(vals);i++){
    std::cout << vals[i] << std::endl;
  }

  return 0;
}
