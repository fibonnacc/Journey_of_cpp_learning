#include <iostream>

using namespace std;

void  fun2(int &ref)
{
  ref += 10;
}

void fun(int &ref)
{
  ref += 10;
  fun2(ref);
}

int main (int argc, char *argv[])
{

  int i = 90;

  fun(i);
  cout << "the value : " << i << endl;
  return 0;
}
