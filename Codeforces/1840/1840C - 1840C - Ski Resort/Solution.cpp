#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n{}, k{}, q{}, c{};
    long long ans{};
    cin>>n>>k>>q;

    vector<int> a;

    for(int i=0; i<n; i++){
        int temp{};
        cin>>temp;
        if(temp<=q){
            c++;
        }
        else if (c>=k){
            ans+=((c-k+1)*(c-k+2))/2;
            c=0;
        }
        else{
            c=0;
        }
    }

    if(c>=k){
        ans+=((c-k+1)*(c-k+2))/2;
    }

            cout<<ans<<"\n";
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