#include <iostream>

int main (int argc, char *argv[])
{
  int option  = 90;
  switch (option) {
    default:
      std::cout << "invalid value" << std::endl;
      break;
    case 9:
      std::cout << "this your value : " << option << std::endl; 
      break;
    case 90:
      std::cout << "this your value : " << option << std::endl; 
      break;
  }
  return 0;
}
