/*
Problem: Print your Name N times using recursion

Since in this problem, there is no count that can be incremented each time we call a function, how can we keep a track of how many times we have printed the name?

For this problem, we’re going to be using a function along with parameters in which we can keep track of the number of times we’ve printed something. To understand this problem better, let us see the pseudocode below for this : 

void func( i, n )
{
   if(i>n) return;
 print(“Raj”);
   f( i+1,N );
}
main()
{
  int n;
  input(n);
  f(1,n);
}

We can clearly see in this pseudocode that we first call the function when the value of i is 1 and then print the name and increment i by 1 inside the parameter of the function and make a call again. But, we know that this will go on forever as i will be increasing continuously after every function call. So, to avoid this we put a base condition that if i exceeds n, then simply terminate the current recursive call and return to the previous call.

In this way, the text that we want to print would be printed n times and as soon as we exceed the count of printing by n, the function terminates.

Recursion Tree for the following problem can be represented as follows : 

                    f(1,3)       base condition  not executed
                   /
                f(2,3)          base condition  not executed
                /
            f(3,3)             base condition  not executed
            /      ^
         f(4,3)----|           base condition  executed and function call returns

Problem: Print from 1 to N using Recursion

Since in this problem, there is no global variable that can be incremented each time we call a function, how can we keep a track of the number of integers being printed on the output screen?

For this problem, we’re going to be using a function along with parameters that get incremented with each function call through which we can keep track of the integer count while printing. To understand this problem better, let us see the pseudocode below for this : 

void func( i, n )
{
   if(i>n) return;
 print(i);
   f( i+1,N );
}
main()
{
  int n;
  input(n);
  f(1,n);
}
We can clearly see in this pseudocode that we first call the function when the value of i is 1 and then print the value of i and increment i by 1 inside the parameter of the function and make a call again. But, we know that this will go on forever as i will be increasing continuously after every function call. So, to avoid this we put a base condition that if i exceeds n, then simply terminate the current recursive call and return to the previous call.

In this way, all the integers from 1 to N would get printed and as soon as we exceed the count of printing by n, the function terminates.


Problem: Print from N to 1 using Recursion

Since in this problem, there is no global variable that can be decremented each time we call a function, how can we keep a track of the number of integers being printed on the output screen?

For this problem, we’re going to be using a function along with parameters that get decremented with each function call through which we can keep track of the integer count while printing. To understand this problem better, let us see the pseudocode below for this : 

void func( i, n )
{
   if(i<1) return;
 print(i);
   f( i-1,N );
}
main()
{
  int n;
  input(n);
  f(n,n);
}
We can clearly see in this pseudocode that we first call the function when the value of i is n and then print the value of i and decrement i by 1 inside the parameter of the function and make a call again. But, we know that this will go on forever as i will be decreasing continuously after every function call. So, to avoid this we put a base condition that if i is less than 1, then simply terminate the current recursive call and return to the previous call.

In this way, all the integers from N to 1 would get printed and as soon as the count becomes less than 1, the function terminates.

Alternate Approach for printing integers from N to 1 (using Backtracking)

This is an alternative approach for printing the integers from N to 1 using recursion. In the previous approach, we used forward recursion but in this approach, we will be using backward recursion. The only change from the previous approach here will be that the print line would be kept after the function call inside the recursive function contrary to the previous approach. The function would be called for printing (i+1) integers and the ith integer would be printed.

To get a clear understanding of what this approach is like let’s see the pseudocode for this : 

void func( i, n )
{
   if(i>n) return;
 f( i+1,N );
print(i);

}
main()
{
  int n;
  input(n);
  f(1,n);
}
We can clearly see in this pseudocode that we first call the function when the value of i is N and then make a call again inside this function for printing (n-1) integers and after this, we print N. But, we know that this will go on forever as i will be decreasing continuously after every function call. So, to avoid this we put a base condition that if i is less than n, then simply terminate the current recursive call and return to the previous call.

In this way, all the integers from 1 to N would get printed and as soon as i becomes less than n, the function call terminates.


Time Complexity: O(N) { Since the function is being called n times, and for each function, we have only one printable line that takes O(1) time, so the cumulative time complexity would be O(N) }

Space Complexity: O(N) { In the worst case, the recursion stack space would be full with all the function calls waiting to get completed and that would make it an O(N) recursion stack space }.


*/

#include<iostream>
using namespace std;


void func_name(int i, int n){
    if(i>n) return;
    cout<<"Trivedi"<<endl;
    func_name(i+1,n);
}

void func_1_to_N(int i, int n){
   
   // Base Condition.
   if(i>n) return;
   cout<<i<<endl;

   // Function call to print i till i increments to n.
   func_1_to_N(i+1,n);

}

void func_N_to_1(int i, int n){
   
   // Base Condition.
   if(i<1) return;
   cout<<i<<endl;

   // Function call to print i till i decrements to 1.
   func_N_to_1(i-1,n);

}

void func_N_to_1_backtracking(int i, int n){
   
   // Base Condition.
   if(i>n) return;
   
   // Function call to print (i+1) integers.
   func_N_to_1_backtracking(i+1,n);
   cout<<i<<endl;

}
int main(){
    int n=4;
    cout<<"Printing name 4 times : "<<endl;
    func_name(1,n);
    cout<<"Printing 1 to N : "<<endl;
    func_1_to_N(1,n);
    cout<<"Printing N to 1 : "<<endl;
    func_N_to_1(n,n);
    cout<<"Printing N to 1 using Backtracking : "<<endl;
    func_N_to_1_backtracking(1,n);
    return 0;
}