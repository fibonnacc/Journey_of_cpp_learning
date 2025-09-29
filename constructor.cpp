#include <iostream>

class file
{
public:
  int value;
  file();
};

file::file()
{
  this->value = 9000;
}

int main (int argc, char *argv[])
{
  file *s1 = new file;

  std::cout << "this is the value : " << s1->value << std::endl;
  s1->value = 90;
  std::cout << "this is the value : " << s1->value << std::endl;
  return 0;
}
