 #include <stdio.h>
#include <stdlib.h>


//Function that returns value by adding 1 extra value.
// int addOne(int value){
//     return value + 1;
// } 

// int doubleNumber(int value){
//     //double the value
//     return value * 2;
// }

// int main(){
//     //Returns 5
//     //int result = addOne(4);

//     //returns 8
//     int result = doubleNumber(4);
   
//    printf("%d\n", result);
// }

//function with two parameters
//first = 4
//second = 9
// int subtract(int first, int second){
//     return first - second;
// }


int remainingPoints(int total, int used){
    return total - used;
}



int main(){
    //Values passing to the function subtract
    //int result = subtract(4,9);

    int result = remainingPoints(20,6);
    printf("%d\n", result);
}


