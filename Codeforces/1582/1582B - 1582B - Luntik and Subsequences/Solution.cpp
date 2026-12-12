#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n{},s{},one{0}, zero{0};
    cin>>n;

    for(int i=0;i<n;i++){
        int temp{};
        cin>>temp;
        if(temp==1){
            one++;
        }
        else if(temp==0){
            zero++;
        }
    }

    if(zero==n-1 && one==1){
        cout << (1LL<< zero) << "\n";
    }
    else{
        if(one>0){
            cout << one * (1LL << zero) << "\n";
}
        
        else{
            cout<<0<<"\n";
    }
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