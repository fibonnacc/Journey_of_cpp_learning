#include <iostream>

using namespace std;

class fuck
{
private:
  int value;
public:
  int get_value() const
  {
    value = 90;
    return (value);
  }
};

int main (int argc, char *argv[])
{
  fuck s;

  cout << s.get_value() << endl;
  return 0;
}
