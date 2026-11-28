#include <iostream> 

const int Pen {10};
const int Marker {20};
const int Eraser {30};
const int Rectangle {40};
const int Circle {50};
const int Ellipse {60};

int main(){

  int number1{50};
  int number2{65};

  bool result=number2>number1;

  std::cout << "result: " << std::boolalpha << result << std::endl;

  //Free Standing If Statement
  
  std::cout << "Free Standing If Statement" << std::endl;
  if(result){
    std::cout << number1 << " is smaller than " << number2 << std::endl; 
  }
  if(!result){
    std::cout << number1 << " is not smaller than " << number2 << std::endl; 
    }

  // If Else Statement

  std::cout << "If Else Statement" << std::endl;
  if(result){
    std::cout << number1 << " is smaller than " << number2 << std::endl; 
  }else{
    std::cout << number1 << " is not smaller than " << number2 << std::endl; 
    }

  //Using Expressions as conditions

  std::cout << "Using expresssions as statements" << std::endl;
  if(number2>number1){
    std::cout << number1 << " is smaller than " << number2 << std::endl; 
  }else{
    std::cout << number1 << " is not smaller than " << number2 << std::endl; 
  }  

  //Nested If Else Statements

  std::cout << "Nesting Else If Statments" << std::endl;

  bool red{false};
  bool green{true};
  bool yellow{false};
  bool police_stop{true};

  if(green){
    if (police_stop)
    {
      std::cout << "Police Stop" << std::endl;
    }
    else{
      std::cout << "GO" << std::endl;
    }
    
  }
  if(red){
    std::cout << "Stop" << std::endl;
  }
  if(yellow){
    std::cout << "Get Ready" << std::endl;
  }

  // Else If Statements
  int tool {Rectangle};

  if(tool==Marker){
    std::cout << "Active tool is Marker" << std::endl;
  }else if(tool==Pen){
    std::cout << "Active tool is Pen" << std::endl;
  }else if(tool==Eraser){
    std::cout << "Active tool is Eraser" << std::endl;
  }else if(tool==Rectangle){
    std::cout << "Active tool is Rectangle" << std::endl;
  }else if(tool==Circle){
    std::cout << "Active tool is Circle" << std::endl;
  }else if(tool==Ellipse){
    std::cout << "Active tool is Ellipse" << std::endl;
  }

  std::cout << "Out of else if statement" << std::endl;

  return 0;
}
