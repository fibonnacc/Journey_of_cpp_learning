#include <iostream>

int value ;

int &get_value()
{
  return (value);
}

int main (int argc, char *argv[])
{
  get_value() = 199;
  std::cout << get_value() << std::endl;
  return 0;
}
