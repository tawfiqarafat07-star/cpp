#include<bits/stdc++.h>
using namespace std;
int main(){
   int l,b;
   cin>>l>>b;
   int area , pmeter;
   area=l*b;
   pmeter=2*(l+b);
   cout<<area<<endl;
   cout<<pmeter<<endl;
   if(area>pmeter){
    cout<<"area is greater\n";
   }
   else
   cout<<"pmeter is greater\n";
   return 0;
}