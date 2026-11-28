#include <iostream> 

int main(){
  
  char character1 {'a'};
  char character2 {'r'};
  char character3 {'r'};
  char character4 {'o'};
  char character5 {'w'};

  std::cout << "Character 1: " << character1 << std::endl;
  std::cout << "Character 2: " << character2 << std::endl;
  std::cout << "Character 3: " << character3 << std::endl;
  std::cout << "Character 4: " << character4 << std::endl;
  std::cout << "Character 5: " << character5 << std::endl;

  std::cout << std::endl;

  char value{65};
  std::cout << value << std::endl;
  std::cout << static_cast<int>(value) << std::endl;

  return 0;
}
