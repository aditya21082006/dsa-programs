#include<iostream>
using namespace std;
void reversestring(string &s,int i,int j){
    if(i>=j) return;
    swap(s[i],s[j]);
    reversestring(s,i+1,j-1);
}
int main(){
    string s="aditya";
    reversestring(s,0,s.length()-1);
    cout<<s;
    return 0;
}