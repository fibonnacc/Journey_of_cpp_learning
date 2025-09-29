#include <iostream>

int x()
{
  return (9);
}

int f()
{
  return (2);
}

int y()
{
  return (3);
}

int j()
{
  return (4);
}

int main (int argc, char *argv[])
{
  int (*fun[4])() = {x, f, y, NULL};

  for (size_t i = 0; i < 4; i++)
  {
    std::cout << fun[i] << std::endl;
  }

  return 0;
}
