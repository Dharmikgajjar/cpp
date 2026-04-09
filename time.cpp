#include <iostream>
using namespace std;

int main()
{
   int ts;
   cout<<"enter seconds";
   cin>>ts;
   
   int h=ts/(3600);
   int m=(ts%3600)/60;
   int s=ts%3600;
   cout<<"Time: " << h << ":" << m << ":" << s << endl;
    return 0;
}
