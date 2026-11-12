#include<iostream>

void swapper(int *a,int* b){
int c;
std::cout <<" the first figure is "<<*a<< " and the value of the second figure is "<<*b<<'\n';
c=*a;
*a=*b;
*b=c;
std::cout <<" the first figure is "<<*a<< " and the value of the second figure is "<<*b<<'\n';
}
int main(){
    int flame=2;
    int blue=3;
swapper(&flame,&blue);
return 0;
}