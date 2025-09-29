#include <iostream>

int &change_value(int arr[], int index)
{
  return (arr[index]);
}

int main (int argc, char *argv[])
{
  int number[] = {1, 2, 3, 4, 5};
  change_value(number, 2) = 199;
  std::cout << "this is the value of the index 2 : " << change_value(number, 2) << std::endl;
  return 0;
}
