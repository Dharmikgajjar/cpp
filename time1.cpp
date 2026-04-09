#include <iostream>
using namespace std;

int main()
{
    int hh;
   cout<<"enter hour: ";
   cin>>hh;
    int mm;
   cout<<"enter minutes: ";
   cin>>mm;
   int ss;
   cout<<"enter Seconds: ";
   cin>>ss;

   int sec=(hh*3600)+(mm*60)+ss;
   cout<<"seconds are: "<<sec<<endl;
    return 0;
}
