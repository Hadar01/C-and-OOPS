#include "bits/stdc++.h"
using namespace std;

class Animal{
    public:
    void sound(){
        cout<<"Sound"<<endl;
    }

};
class Dog:public Animal{
    public:
    void sound(){
        cout<<"Bark";
    }
};

int main(){
    Animal *A;
    Dog B;
    A=&B;
    A->sound();//Sound
        
    Dog C;
    C.sound();//Bark
    return 0;
}