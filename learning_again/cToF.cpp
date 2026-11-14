#include<iostream>

void changer(float C){

    float F= C *9/5 + 32;

std::cout<<" the value of "<<C<<"°C in fahrenheit is "<<F<<"°F." <<std::endl;
}

int main (){
changer(0);
changer(100);
changer(-40);
   return 0; 
}