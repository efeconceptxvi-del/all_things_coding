#include<iostream>

int main(){

    std::cout<<" please enter the size of your array.\n" ;
    int t{}; // variable for the array size.
    std::cin>>t; // user in puts the variable.
    int arr[t];// the array has been created.
    int* r{arr}; // pointer to the array, stores the first value. 
    
   /* for (int c=0;c<t;c++){
        std::cout<<" please enter the values in the array.\n";// request to enter the  values in the array.
        std::cin>>*r;// put the value into the location
        r+1;// adds one to the address. note do not add c , it might cause a magor error.
    } 
    std::cout<<arr[0]<<arr[1]<<arr[2];
    I DON'T UNDERSTAND THE MISTAKE I MADE HERE.
    */
   for (int c=0;c<t;c++){// the for loop  for filling in the array.
    std::cout<<" please enter the value no. "<<c+1<<" in the array.\n"; // enter the value .
    std::cin>>*r;// puts in the corresponding value .
    //r+1;// shifts address by one value .(does nothing.)
r++;
    }
    r=arr; // recenters r. not sure if it is neccessary but can't hurt to add this here.
    // now for the hard part.
    bool swapped{false};// checker variable.
    do{
        r=arr;// not sure but i feel this is important here.
        swapped=false;// ensures the start is always false.
       // for(int y=0;y<t;y++){// the for condition(there are only t-1 adjasent pair. this causes a stray value to enter the array.)
            for(int y=0;y<t-1;y++){// this works
    if(*r>*(r+1)){// if the current value of r is greater than the next value.
//int* a=r;// a new value stores the current address of a.(the error is that r and a now hold an address if r changes so does a )
int a=*r;// this is better.
*r=*(r+1);// r now takes on the value of the next location. note *r+1 is not the same as *(r+1). 
*(r+1)=a;// the next value now takes on the value of a.
//r+1; //moves r one step forward. (error=r+1 does nothing use r=r+1 or r++)
r++;
swapped=true;
   // } else {r+1;};// if nothing happended just move one level forward.(does nothing again.)
   } else {r++;};      

        }
        

   // }while (swapped=true);// binding condition for the (assignment instead of comparison mistake.)

 }while (swapped==true);
    std::cout << " the adjusted array is now:";// for the final array.
    for(int m=0;m<t;m++){// hopefully the last one.
std::cout<<" "<<arr[m]<<" ";// i hope this works.
    }
    return 0;
}