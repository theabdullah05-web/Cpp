#include <iostream> 
#include <cmath>

int main(){

  double weight {7.7};

  std::cout << "Floor: " << std::floor(weight) << std::endl;
  std::cout << "Ceil: " << std::ceil(weight) << std::endl;
  std::cout << "Round: " << std::round(weight) << std::endl;
  std::cout << "Round of 2.5: " << std::round(2.5) << std::endl;
  std::cout << "Round of 2.4: " << std::round(2.4) << std::endl;

  int neg_num {-487578};

  std::cout << "Abs: " << std::abs(neg_num) << std::endl;
  
  std::cout << "Exponent: " << std::exp(12) << std::endl;

  std::cout << "Power: " << std::pow(2,3) << std::endl;

  std::cout << "log of 54.59: " << std::log(54.59) << std::endl;
  std::cout << "log10 of 10000: " << std::log10(10000) << std::endl;

  std::cout << "Square root of 3894: " << std::sqrt(3894) << std::endl;

  return 0;
}
