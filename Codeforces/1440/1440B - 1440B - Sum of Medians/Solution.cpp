#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n{}, k{}, sum{};
    cin>>n>>k;
    
    vector<long long> a;

    for(int i=0; i<n*k;i++){
        int temp{};
        cin>>temp;
        a.push_back(temp);
    }

    if(n==2){
        for(int i=0; i<k;i++){
            sum=sum+a[2*i];
        }
    }
    
    else if(n==1){
        for(int i=0; i<k;i++){
            sum=sum+a[i];
        }
    }
    
    else{
            for(int i=1;i<k+1;i++){
            sum=sum+a[n*k-i*((n/2)+1)];
            }
    }

    cout<<sum<<"\n";
    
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