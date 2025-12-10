#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;


int main(){

//Vector Example
       vector<int> numbers;
         numbers.push_back(10);
            numbers.push_back(20);
                numbers.push_back(30);

         
         for(int num : numbers){
             cout << num << endl;
         }

//Sort Example
        vector<int> v = {4 , 2 , 5 , 1 , 3};
        
        sort(v.begin() , v.end() , greater<int>()); //STL sort function
     
        cout << "Sorted Vector: ";
        for(int value : v){
            cout << value << " " ;
        }
cout << endl;

//map Example
        map<int , string> students;
        students[101] = "Alice";
        students[102] = "Bob";
        students[103] = "Charlie";
        

       for(auto s: students){
              cout << "ID: " << s.first << ", Name: " << s.second << endl;
       }

   return 0;
}