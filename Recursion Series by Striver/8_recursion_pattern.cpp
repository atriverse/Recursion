/*
Printing all subsequences whose sum is k

arr[] = {1,2,1}
sum = 2
output: [1,1] [2]

Recursion Tree:
                                                    f(arr,0,2,0,[])
                                                    /              \
                    f(arr,1,2,1,[1])                                                f(arr,1,2,0,[])
                    /                   \                                                        /         \
f(arr,2,2,3,[1,2])                      f(arr,2,2,1,[1])                          f(arr,2,2,2,[2])         f(arr,2,2,0,[])
   /        \                                /      \                                   /    \                 /         \
f(arr,3,2,4,[1,2,1]) f(arr,3,2,3,[1,2])  f(arr,3,2,2,[1,1]) f(arr,3,2,1,[1])   f(arr,3,2,3,[2,1]) f(arr,3,2,2,[2]) f(arr,3,2,1,[1]) f(arr,3,2,0,[])

Here we are using recursion way in which we are implementing pick or not pick logic as we have used in finding all subsequences problem.
Similar pattern can be used here and when we are at base case we will check whether sum is equal to requied sum or not if it is equal then we will print the vector which contains the subsequence values.

Printing any subsequence whose sum is k

arr[] = {1,2,1}
sum = 2
output: [1,1]
Note: One way could be use a global variable flag = false and when we will get the subsequence we will make flag = true and return from there.
But here we will use a different approach.

Base case: condition->satisfied : return true;
           condition->not satisfied : return false;

Here we will return bool value and we will use it in the recursive call. When first time recursive call hits the base case if sum is equal to required sum then we will return true and if it is not equal to required sum then we will return false.
In recursive call we will check whether the recursive call is true or not if it is true then we will return true and if it is false then we will return false.
If none of the above condition is satisfied then we will return false.

Print number of subsequences whose sum is k

arr[] = {1,2,1}
sum = 2
output: 2
Here we will return the count of subsequences whose sum is k.

Base case: condition->satisfied : return 1;
           condition->not satisfied : return 0;

           l=f()
           r=f()
           return l+r;

Concept is simple here we will return 1 if condition is satisfied and we will return 0 if condition is not satisfied. Once we hit the base case we will return 1 and we will return 0 if condition is not satisfied. For every recursive call we will return l+r, so when we complete all the recursive calls we will return the count of subsequences whose sum is k.

Time Complexity: O(2^n)

Summary: print all-> paramerter based
         print any-> return T/F, avoid function recursion calls if you get true
         print count-> return 1/0 and add the return values

*/

#include<bits/stdc++.h>
using namespace std;

void PrintSumSequence(int arr[],int i,int sum,int s,vector<int> &v,int n){
    if(i==n){
        if(s==sum){
            for(auto it:v){
                cout<<it<<" ";
            }
            cout<<endl;
        }
        return;
    }
    v.push_back(arr[i]);
    s+=arr[i];
    PrintSumSequence(arr,i+1,sum,s,v,n);
    s-=arr[i];
    v.pop_back();
    PrintSumSequence(arr,i+1,sum,s,v,n);
}

bool PrintAnySumSequence(int arr[],int i,int sum,int s,vector<int> &v,int n){
    if(i==n){
        if(s==sum){
            for(auto it:v){
                cout<<it<<" ";
            }
            cout<<endl;
            return true;
        }
        else{
            return false;
        }
    }
    v.push_back(arr[i]);
    s+=arr[i];
    if(PrintAnySumSequence(arr,i+1,sum,s,v,n)==true){
        return true;
    }
    s-=arr[i];
    v.pop_back();
    if(PrintAnySumSequence(arr,i+1,sum,s,v,n)==true){
        return true;
    }
    return false;
}

int PrintCountSumSequence(int arr[],int i,int sum,int s,int n){
    // Little bit time optimization
    //strictly done if array contains positive elements only
    if(s>sum){
        return 0;
    }
    if(i==n){
        if(s==sum){
            return 1;
        }
        else{
            return 0;
        }
    }
    s+=arr[i];
    int l=PrintCountSumSequence(arr,i+1,sum,s,n);
    s-=arr[i];
    int r=PrintCountSumSequence(arr,i+1,sum,s,n);
    return l+r;
}

int main(){
    int arr[] = {1,2,1};
    int sum = 2;
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v;
    PrintSumSequence(arr,0,sum,0,v,n);
    cout<<endl;
    PrintAnySumSequence(arr,0,sum,0,v,n);
    cout<<endl;
    cout<<PrintCountSumSequence(arr,0,sum,0,n);
    return 0;
}