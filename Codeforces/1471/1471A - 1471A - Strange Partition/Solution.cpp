#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n{}, x{}, mn{}, max{}, sum{};
    cin>>n>>x;
    
    vector<int> a;

    for(long long i=0; i<n;i++){
        long long temp{};
        cin>>temp;
        a.push_back(temp);
        sum=sum+temp;
    }

    if(sum%x==0){
        max=max+sum/x;
        }
    else{
        max=1+max+sum/x;
    }

    for(long long i=0; i<a.size();i++){
        if(a[i]%x==0){
            mn=mn+(a[i])/x;
        }
        else{
            mn=1+mn+(a[i])/x;
        }
    }

    cout<<max<<" "<<mn<<"\n";
    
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