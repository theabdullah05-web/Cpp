#include <iostream>
#include <string>

int main(){
  //Printing Data to console
  // std::cout << "Hello C++" << std::endl;

  // int age {21};
  // std::cout << "Age is: " << age << std::endl;

  // error and log
  // std::cerr << "Error message: Something occured" << std::endl;
  // std::clog << "Log message: Something occured" << std::endl;

  // Data Input
  // int age;
  // std::string name;
  // std::cout << "Enter you name and age with space between" << std::endl;

  // std::cin >> name;
  // std::cin >> age;

  // std::cin >> name >> age;

  // std::cout << "Your name is " << name << " and your age is " << age << std::endl; 

  //Data with spaces
  std::string full_name;
  int age;
  std::cout << "Enter you fullname:" << std::endl;
  
  // std::getline(std::cin,full_name);
  // std::cin >> full_name;
  std::getline(std::cin,full_name);
  std::cout << "Enter your age:" << std::endl;
  std::cin >> age;

  std::cout << "Hello, " << full_name << " your age is " << age << std::endl;
  return 0;
}