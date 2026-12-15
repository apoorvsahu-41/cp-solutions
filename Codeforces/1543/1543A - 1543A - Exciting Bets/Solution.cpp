#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long a{}, b{}, c1{}, c2{};
    cin>>a>>b;

    if(a>b){
        long long temp=a;
        a=b;
        b=temp;
    }

    long long p=b-a;

    if(a==b){
        cout<<0 <<" "<< 0<<"\n";
    }
    else{
        if(b%p!=0){
            c2=p*(b/p +1)-b;
        }
        if(a%p!=0){
            c1=b-p*(b/p);
        }
        cout<<p<<" "<<min(c1,c2)<<"\n";
    }
}


 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t{};
    cin>>t;
    while(t--){
        solve();
    }
 
    return 0;
}