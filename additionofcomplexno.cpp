#include<iostream>
using namespace std;
class Complex{
public:
    int real;
    int imaginary;
    //default constructor
    Complex(){
        real=0;
        imaginary=0;
    }
    //parametrized construcot with one arguments
    Complex(int r){
        real=r;
        imaginary=r;
    }
    //parametrized constructor with two arguments
    Complex(int r,int i){
         real=r;
         imaginary=i;
    }
    Complex add(Complex c){
        Complex temp;
        temp.real=real+c.real;
        temp.imaginary=imaginary+c.imaginary;
        return temp;
    }
    void show(){
        cout<<" real part is "<<real<<" imaginary part is "<<imaginary<<"i"<<endl;
    }
};
int main(){
    int r1,r2,i1,i2;
    cout<<"enter real no of first no";
    cin>>r1;
    cout<<"enter imaginary no of first no";
    cin>>i1;
    cout<<"enter real no of second no";
    cin>>r2;
    cout<<"enter imaginary no of second no";
    cin>>i2;
    Complex c1(r1,i1);
    Complex c2(r2,i2);
    cout<<"first complex no is:"<<endl;
    c1.show();
    cout<<"second complex no is:"<<endl;
    c2.show();
    Complex c3=c1.add(c2);
    cout<<"third complex no is:"<<endl;
    c3.show();


}