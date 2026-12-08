#include <stdio.h>
#include<string.h>
struct address
{ char city[10];
char state[10];
int pincode;
};
struct Studentinfo
{ int age;
    char name[20];
    struct address a1;
    char dob[10];
};
int main(){
    struct Studentinfo s1;
    s1.age=21;
    strcpy(s1.name,"Amit");
    strcpy(s1.a1.city,"Rajpura");
    strcpy(s1.a1.state,"Punjab");
    s1.a1.pincode=140402;
    strcpy(s1.dob,"01-02-12");
    printf("%d %s %s %s %d %s",s1.age,s1.name,s1.a1.city,s1.a1.state,s1.a1.pincode,s1.dob);
    
}
