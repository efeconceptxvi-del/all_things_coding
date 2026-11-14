#include<iostream>

int maximum(int * l,int a){
    
    int *max=  l;
for (int b=1;b<a;b++){

if (*max< *(l+b) ){
 max=l+b;   
}

}
return *max;
}
int  main() {
 int arr [7]={2,6,4,8,0,6,4};
 std::cout<<maximum(arr,7);

return 0;
}