#include<iostream>
#include<vector>

void print(std::vector<int>&a,int ordinate){

    if(ordinate>=std::size(a)){
        std::cout<<" this could potentially bring about a problem.\n";
    }else {
        std::cout<<" the value in this location is "<<a[ordinate]<<'\n';
    }
}

int main(){
    std::vector the{1,2,3,4,5,6};
    print(the , 7);
    std::vector them{2,5,67,22};
    print (them,3);
    return 0;
}