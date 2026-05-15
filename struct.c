#include<stdio.h>
#include<string.h>
struct students{
    char id[20];
    int roll,marks;
    //eikhane chaile tumi multiple data type input dite parba 
};
int main(){
    struct students a,b;
    a.marks=100;
    b.roll=5;
    strcpy(a.id,"ash2525037M");
    //scanf("%d %s",&a.marks,a.id);string er khetre & dewa lage na 

    printf("%d\n",a.marks);
    printf("%s",a.id);

    
}