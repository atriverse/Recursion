/*
Parameterized Recursion

f(i,sum){
    if(i<1){
        print sum;
        return;
    }
    f(i-1,sum+i);
}
main(){
    int n;
    cin>>n;
    f(n,0);
}
In a parameterized recursion, we have to pass a parameter and use it in the recursive call. In the above example, we have passed the sum as a parameter and used it in the recursive call.

Functional Recursion

f(n){
    if(n<=0) return 0;
    return n+f(n-1);
}
main(){
    int n;
    cin>>n;
    cout<<f(n);
}
In functional recursion, we return the function in the recursive call. In the above example, we are returning the sum of n and the sum of n-1.

In both the above examples, we are using recursion to calculate the sum of first n natural numbers.
*/

#include<iostream>
using namespace std;

void func(int i, int sum){
    if(i<1){
        cout<<sum<<endl;
        return;
    }
    func(i-1,sum+i);
}

int sum(int n){
    if(n==0){
        return 0;
    }
    return n+sum(n-1);
}
int main(){
    int n;
    cin>>n;
    cout<<"Parameterized Recursion : "<<endl;
    func(n,0);
    cout<<"Functional Recursion : "<<endl;
    cout<<sum(n)<<endl;
    return 0;
}