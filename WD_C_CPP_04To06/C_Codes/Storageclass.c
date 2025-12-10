// storage class --> it decide life of variable and scope , memory location , default value
//auto 
//register
//static 
// extern 


#include <stdio.h>

//global variable
int a = 10; 

void display(){
    
    extern int a; 
    printf("value of a = %d\n" , a);

}

void show(){

   auto int x;    // 'auto keyword is optional '
   printf("Value of x = %d \n" , x);
   
   //auto --> memory location --> RAM
   //         Default value   --> Garbage value --  465874
   //         scope -->           local 
   //         Life Time -->   Till function ends 
}


// static storage class
 //static --> memory location --> RAM
   //         Default value   --> zero --  0
   //         scope -->           local or global
   //         Life Time -->   Till function ends 

void counter(){
    static int count; //0
    count++;
    printf("cont = %d\n" , count); 
}

//external sorage class
 //extern --> memory location --> RAM
   //         Default value   --> vary...
   //         scope -->           global
   //         Life Time -->   Till program ends 




int main(){

      counter();   // 1    
      counter();   // 2
      counter(); 
      counter(); 
      counter(); 

    //register storage class
    register int i;
       
   //register --> memory location --> register
   //         Default value   --> Garbage value --  465874
     printf("Value of i = %d \n" , i);
   //         scope -->           local 
   //         Life Time -->   Till function ends 

    show();
    display();  // display calling 
    return 0;
}


