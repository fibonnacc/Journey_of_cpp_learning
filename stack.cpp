#include <iostream>

int creat_on_stack()
{
  int x = 42;
  return (x);
}



int main (int argc, char *argv[])
{
  int *ptr = new int(100);
  int *ptr2 = new int{};
  int *ptr3 = new int[20];

  std::cout << *ptr << std::endl;
  std::cout << *ptr2 << std::endl;
  for (size_t i = 0; i < 20; i++)
  {
    ptr3[i] = i * 10;
  }
  for (size_t i = 0; i < 20; i++)
  {
    std::cout << "the value is : " << *(ptr3 + i) << std::endl;
  }
  delete ptr;
  delete ptr2;
  delete[] ptr3;
  return 0;
}
