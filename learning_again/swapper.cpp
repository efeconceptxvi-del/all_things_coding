#include<iostream>
void changer(int* a,int* b){
    std::cout<<" the value of score1 and score2 before the change are "<<*a<<" and "<<*b<<".\n";
int l{};
l=*a;
*a=*b;
*b=l;

std::cout<<" the value of score1 and score2 after the change are "<<*a<<" and "<<*b<<".\n";


}


int main(){
int score1{10},score2{50};
int* to1{&score1};
int* to2{&score2};
 changer(&score1,&score2);
}