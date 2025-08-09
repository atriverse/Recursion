/*
Understanding Multiple Recursive Calls

Multiple recursive calls refer to a situation where a function invokes itself more than once within its own body. This technique is especially useful when a problem can be naturally divided into several subproblems, each requiring its own recursive call. We’ll delve into problems that demonstrate the power of multiple recursive calls.

Problem 1: Fibonacci Sequence
The Fibonacci sequence is a series of numbers in which each number is the sum of the two preceding ones, usually starting with 0 and 1. We can use recursion to generate the Fibonacci sequence.

In mathematical terms, the sequence Fn of Fibonacci numbers is defined by the recurrence relation

Fn = Fn-1 + Fn-2
with seed values 
F0 = 0 and F1 = 1.
*/

// Fibonacci Series using Recursion 
#include <bits/stdc++.h> 
using namespace std; 
  
int fib(int n) 
{ 
    if (n <= 1) 
        return n; 
    return fib(n - 1) + fib(n - 2); 
} 
  
int main() 
{ 
    int n = 9; 
    cout << fib(n); 
    getchar(); 
    return 0; 
} 
/*
Time Complexity: Exponential, as every function calls two other functions.

If the original recursion tree were to be implemented then this would have been the tree but now for n times the recursion function is called

Original tree for recursion
                         fib(5)
                         /    \
                    fib(4)     fib(3)
                    /    \       /    \
                fib(3)  fib(2)  fib(2) fib(1)
                /    \  /    \ /    \
            fib(2)fib(1)fib(1)fib(0)fib(1)fib(0)
            /    \
        fib(1) fib(0)

Optimized tree for recursion for code above

    fib(5) 

    fib(4)

    fib(3)

    fib(2)

    fib(1)

Extra Space: O(n) if we consider the function call stack size, otherwise O(1).
*/