#include <iostream>
using namespace std;
int main()
{
    // type converstion hocce multo small to big ,like char-->1 thke int-->4 e rupantor
    //kora jabe easily but big thke small asha jbe na .
    //float to double(possible)
    
    char grade = 'A';
    int value = grade;
    cout << value << endl;
    return 0;
}
//tr mar hedar compiler 
//type casting hocce muloto coverstion er ulta big to small 
int main(){
    double price=10.99;

    int newprice=(int)price;
    cout<<price<<endl;// eikhane 10 print hbe amr compiler problem dicce
    //double 8 byte er ar int 4 byte er
    return 0;
} 