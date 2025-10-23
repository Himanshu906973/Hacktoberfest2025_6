#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
bool isPrime(long long n) {
    if(n<=1)
        return false;
    if(n==2)
        return true;
    if(n % 2==0)
        return false;
    long long sqrtN=sqrt(n);
    for(long long i=3;i<=sqrtN;i+=2){
        if(n%i==0){
            return false;
        }
    }
    return true;
}
int main() {
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        if(isPrime(n)){
            cout<<"Prime"<<endl;
        }else {
            cout<<"Not prime"<<endl;
        }
    } 
    return 0;
}
