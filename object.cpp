#include <iostream>

class Dog 
{
public :
  int value;
  Dog()
  {
    value = 0;
  }
};

void  pass_by_value(Dog *obj)
{
  obj->value = 100;
}

Dog creat_obj()
{
  Dog s1;

  s1.value = 20;
  return (s1);
}

int main (int argc, char *argv[])
{
  Dog s2 = creat_obj();
  Dog *s3 = new Dog;
  pass_by_value(s3);
  std::cout << "this is the value : " << s2.value << std::endl;
  std::cout << "this is the value : " << s3->value << std::endl;
  return 0;
}
