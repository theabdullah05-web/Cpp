#include <iostream>

int main(){

  int elephant_count;

  int lion_count{};

  int dog_count{10};

  int cat_count{15};

  int domesticated_count{cat_count+dog_count};

  std::cout << "Number of domesticated animals: " << domesticated_count << std::endl;

  // int tiger_count{doesnot_exist};

  int fractional_num=2.9;

  std::cout << "Number of elephants: " << elephant_count << std::endl;
  std::cout << "Number of lions: " << lion_count << std::endl;
  std::cout << "Number of dogs : " << dog_count << std::endl;
  std::cout << "Number of cats: " << cat_count << std::endl;
  std::cout << "Fractional Number: " << fractional_num<< std::endl;
  std::cout << "Size of int: " << sizeof(int) << std::endl;
  std::cout << "Size of dog_count: " << sizeof(dog_count) << std::endl;

  return 0;
}