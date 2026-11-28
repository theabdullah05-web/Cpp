#include <iostream> 
#include <ios>
#include <iomanip>

int main(){

  //std::endl;

  std::cout << "Hello";
  std::cout << "World";

  std::cout << std::endl;

  std::cout << "---------------------" << std::endl;

  std::cout << "Hello" << std::endl;
  std::cout << "World" << std::endl;

  std::cout << std::endl;

  std::cout << "Hello\n";
  std::cout << "World\n";

  // -------------------------------------------------------------------------
  std::cout << std::endl;

  // std::flush

  std::cout << "This is a nice message..." << std::endl << std::flush;

  // -------------------------------------------------------------------------
  std::cout << std::endl;

  // std::setw(), std::left;, std::right;(Default)

  std::cout << "Non-Formatted Table" << std::endl;

  std::cout << std::endl;

  std::cout << "First Name" << " " << "Last Name" << std::endl;
  std::cout << "Dr" << " " << "Doom" << std::endl;
  std::cout << "Iron" << " " << "Man" << std::endl;
  std::cout << "Spider" << " " << "Man" << std::endl;
  std::cout << "Bat" << " " << "Man" << std::endl;
  std::cout << "Super" << " " << "Man" << std::endl;

  std::cout << std::endl;

  std::cout << "Formatted Table" << std::endl;

  std::cout << std::endl;

  std::cout << std::setw(10) << "First Name" << std::setw(10) << "Last Name"  <<std::endl;
  std::cout << std::setw(10) <<  "Dr" << std::setw(10) << "Doom"  << std::endl;
  std::cout << std::setw(10) << "Iron" << std::setw(10) << "Man"  << std::endl;
  std::cout << std::setw(10) << "Spider" << std::setw(10) << "Man"  << std::endl;
  std::cout << std::setw(10) << "Bat" << std::setw(10) << "Man"  << std::endl;
  std::cout << std::setw(10) << "Super" << std::setw(10) << "Man"  << std::endl;

  std::cout << std::endl;

  std::cout << "Formatted Table with Variables" << std::endl;

  std::cout << std::endl;

  int col_width{16};
  std::cout << std::setw(col_width) << std::left;
  std::cout << std::setw(col_width) << "Firstname" << std::setw(col_width) << "Lastname"  <<std::endl;
  std::cout << std::setw(col_width) << "Dr" << std::setw(col_width) << "Doom" << std::endl;
  std::cout << std::setw(col_width) << "Iron" << std::setw(col_width) << "Man"  << std::endl;
  std::cout << std::setw(col_width) << "Spider" << std::setw(col_width) << "Man"  << std::endl;
  std::cout << std::setw(col_width) << "Bat" << std::setw(col_width) << "Man"  << std::endl;
  std::cout << std::setw(col_width) << "Super" << std::setw(col_width) << "Man"  << std::endl;

  // -------------------------------------------------------------------------
  std::cout << std::endl;

  //std::internal

  std::cout << std::endl;
  std::cout << "Internal Justified" << std::endl;
  std::cout << std::left;
  std::cout << std::setw(10) << -123.45 << std::endl;
  std::cout << std::internal;
  std::cout << std::setw(10) << -123.45 << std::endl;

  // -------------------------------------------------------------------------
  std::cout << std::endl;

  //std::setfill("-")

  std::cout << std::setfill('-');
  std::cout << std::left;
  std::cout << std::setw(10) << "Firstname" << std::setw(10) << "Lastname"  <<std::endl;
  std::cout << std::setw(10) <<  "Dr" << std::setw(10) << "Doom"  << std::endl;
  std::cout << std::setw(10) << "Iron" << std::setw(10) << "Man"  << std::endl;
  std::cout << std::setw(10) << "Spider" << std::setw(10) << "Man"  << std::endl;
  std::cout << std::setw(10) << "Bat" << std::setw(10) << "Man"  << std::endl;
  std::cout << std::setw(10) << "Super" << std::setw(10) << "Man"  << std::endl;

  // -------------------------------------------------------------------------
  std::cout << std::endl;

  //std::boolalpha;, std::noboolalpha;
  
  bool boolean1{true};
  bool boolean2{false};

  std::cout << "Without boolalpha" << std::endl;
  std::cout << "Boolean 1 : " << boolean1 << std::endl;
  std::cout << "Boolean 2 : " << boolean2 << std::endl;

  std::cout << std::endl;
  std::cout << std::boolalpha;
  std::cout << "With boolalpha" << std::endl;
  std::cout << "Boolean 1 : " << boolean1 << std::endl;
  std::cout << "Boolean 2 : " << boolean2 << std::endl;

  std::cout << std::endl;
  std::cout << std::noboolalpha;
  std::cout << "Without noboolalpha" << std::endl;
  std::cout << "Boolean 1 : " << boolean1 << std::endl;
  std::cout << "Boolean 2 : " << boolean2 << std::endl;

  // -------------------------------------------------------------------------
  std::cout << std::endl;

  //std::showpos;, std::noshowpos;
  
  int val1 {123};
  int val2 {-456};

  std::cout << "Without showpos" << std::endl;
  std::cout << "val 1 : " << val1 << std::endl;
  std::cout << "val 2 : " << val2 << std::endl;

  std::cout << std::endl;
  std::cout << std::showpos;
  std::cout << "With showpos" << std::endl;
  std::cout << "val 1 : " << val1 << std::endl;
  std::cout << "val 2 : " << val2 << std::endl;

  std::cout << std::endl;
  std::cout << std::noshowpos;
  std::cout << "Without noshowpos" << std::endl;
  std::cout << "val 1 : " << val1 << std::endl;
  std::cout << "val 2 : " << val2 << std::endl;

  // -------------------------------------------------------------------------
  std::cout << std::endl;

  // std::dec, std::hex, std::oct
  
  int pos_num{717171};
  int neg_num{-4347};
  double fract_num {234.7};

  std::cout << "Positive Int in different Bases: " << std::endl;
  std::cout << "Decimal : " << std::dec << pos_num << std::endl;
  std::cout << "Hex : " << std::hex << pos_num << std::endl;
  std::cout << "Oct : " << std::oct << pos_num << std::endl;
  std::cout << std::endl;

  std::cout << "Negative Int in different Bases: " << std::endl;
  std::cout << "Decimal : " << std::dec << neg_num << std::endl;
  std::cout << "Hex : " << std::hex << neg_num << std::endl;
  std::cout << "Oct : " << std::oct << neg_num << std::endl;
  std::cout << std::endl;

  std::cout << "Double in different Bases: " << std::endl;
  std::cout << "Decimal : " << std::dec << fract_num << std::endl;
  std::cout << "Hex : " << std::hex << fract_num << std::endl;
  std::cout << "Oct : " << std::oct << fract_num << std::endl;
  std::cout << std::endl;

  //std::uppercase, std::nouppercase 

  std::cout << "Without std::uppercase" << std::endl;
  std::cout << std::endl;
  std::cout << "Positive Int in different Bases: " << std::endl;
  std::cout << "Decimal : " << std::dec << pos_num << std::endl;
  std::cout << "Hex : " << std::hex << pos_num << std::endl;
  std::cout << "Oct : " << std::oct << pos_num << std::endl;
  std::cout << std::endl;

  std::cout << "Negative Int in different Bases: " << std::endl;
  std::cout << "Decimal : " << std::dec << neg_num << std::endl;
  std::cout << "Hex : " << std::hex << neg_num << std::endl;
  std::cout << "Oct : " << std::oct << neg_num << std::endl;
  std::cout << std::endl;

  std::cout << "With std::uppercase" << std::endl;
  std::cout << std::endl;
  std::cout << std::uppercase;
  std::cout << "Positive Int in different Bases: " << std::endl;
  std::cout << "Decimal : " << std::dec << pos_num << std::endl;
  std::cout << "Hex : " << std::hex << pos_num << std::endl;
  std::cout << "Oct : " << std::oct << pos_num << std::endl;
  std::cout << std::endl;

  std::cout << "Negative Int in different Bases: " << std::endl;
  std::cout << "Decimal : " << std::dec << neg_num << std::endl;
  std::cout << "Hex : " << std::hex << neg_num << std::endl;
  std::cout << "Oct : " << std::oct << neg_num << std::endl;
  std::cout << std::endl;

  std::cout << "With std::nouppercase" << std::endl;
  std::cout << std::endl;
  std::cout << std::nouppercase;
  std::cout << "Positive Int in different Bases: " << std::endl;
  std::cout << "Decimal : " << std::dec << pos_num << std::endl;
  std::cout << "Hex : " << std::hex << pos_num << std::endl;
  std::cout << "Oct : " << std::oct << pos_num << std::endl;
  std::cout << std::endl;

  std::cout << "Negative Int in different Bases: " << std::endl;
  std::cout << "Decimal : " << std::dec << neg_num << std::endl;
  std::cout << "Hex : " << std::hex << neg_num << std::endl;
  std::cout << "Oct : " << std::oct << neg_num << std::endl;

  // -------------------------------------------------------------------------
  std::cout << std::endl;

  //std::fixed, std::scientific, std::cout.unsetf(std::ios::scientific|std::ios::fixed)
  double a {3.123484763198230973479302};
  double b {2006.0};
  double c{3.146e-10};

  std::cout << "Default Values for double" << std::endl;
  std::cout << "a : " << a << std::endl;
  std::cout << "b : " << b << std::endl;
  std::cout << "c : " << c << std::endl;
  std::cout <<std::endl;

  std::cout << "Fixed Values for double" << std::endl;
  std::cout << "a : " << std::fixed << a << std::endl;
  std::cout << "b : " << std::fixed << b << std::endl;
  std::cout << "c : " << std::fixed << c << std::endl;
  std::cout <<std::endl;

  std::cout << "Scientific Values for double" << std::endl;
  std::cout << "a : " << std::scientific << a << std::endl;
  std::cout << "b : " << std::scientific << b << std::endl;
  std::cout << "c : " << std::scientific << c << std::endl;
  std::cout <<std::endl;

  std::cout << "Turning Back for double" << std::endl;
  std::cout.unsetf(std::ios::scientific|std::ios::fixed);
  std::cout << "a : " << a << std::endl;
  std::cout << "b : " << b << std::endl;
  std::cout << "c : " << c << std::endl;
  
  // -------------------------------------------------------------------------
  std::cout << std::endl;

  //std::setprecision()

  std::cout << "a default precision(6) " << a << std::endl;

  std::cout << std::setprecision(10);
  std::cout << "a precision(10) " << a << std::endl;

  std::cout << std::setprecision(20);
  std::cout << "a precision(20) " << a << std::endl;

  // -------------------------------------------------------------------------
  std::cout << std::endl;

  //showpoint, noshowpoint
  
  double f {34.1};
  double g {101.99};
  double h {12.0};
  int i {45};

  std::cout << std::endl;
  std::cout << "noshowpoint (default)" << std::endl;
  std::cout << "f : " << f << std::endl;
  std::cout << "g : " << g << std::endl;
  std::cout << "h : " << h << std::endl;
  std::cout << "i : " << i << std::endl;

  std::cout << std::endl;
  std::cout << "showpoint" << std::endl;
  std::cout << std::showpoint;
  std::cout << "f : " << f << std::endl;
  std::cout << "g : " << g << std::endl;
  std::cout << "h : " << h << std::endl;
  std::cout << "i : " << i << std::endl;

  // -------------------------------------------------------------------------
  std::cout << std::endl;

  return 0;
}
