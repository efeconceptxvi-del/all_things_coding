#include<iostream>
 int healPlayer(int *ptr){
*ptr+=25;
return *ptr;
 }

int main(){
int playerHealth{45};
int *p=&playerHealth;

std::cout<<"Health before healing = "<<playerHealth<<'\n'; 
std::cout<<"health after healing = "<<healPlayer(p);
return 0;
}