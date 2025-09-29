#include <iostream>

int &get_value(int &x)
{
  int &ref = x;
  return (ref);
}

int main (int argc, char *argv[])
{
  int x = 10;

  int &ref = get_value(x);

  ref += 10;
  std::cout << "the value of the x : " << x << std::endl;
  std::cout << "the value of the ref : " << ref << std::endl;
  return 0;
}
