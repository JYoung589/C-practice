// This program shows an example of how the 
// addition/compound assignment operator is used.

// Jordan Young
#include <iostream>

int main(){

int tacos = 0;
int value = 1; //value is one



while (value <= 100){ //after each loop, value will be increased by 1
                        //and be added to the number of tacos till the condition is false
    tacos += value; //means the same as tacos = value + tacos
    std::cout <<tacos<< ", "; 
   value++;
}


    return 0;
}