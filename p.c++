//operator overloading unary
#include <iostream>
using namespace std;
class Test1
{
      public:
      abc()
       { cout<<"good";
       }
    };
class Test2:public Test1
{
      public:
      abc1()
       { cout<<"good 1";
       }
    };
class Test3:public Test2
{
      public:
      abc2()
       { cout<<"good 2";
       }
    };

int main()
{
    Test3 t;
   t.abc();
    t.abc1();
     t.abc2();

    return 0;
}
