#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int l{}, a{}, b{}, d{0}, ans{};
    cin>>l>>a>>b;
    vector<int> p{};
    vector<int> q{};

    p.push_back(0);
    q.push_back(0);

    for(int i=1; i<l;i++){
        if((i*a)%l!=0){
            p.push_back((i*a)%l);
        }
        else{
            i=l;
        }
    }

    for(int i=1; i<l;i++){
        if((i*b)%l!=0){
            q.push_back((i*b)%l);
        }
        else{
            i=l;
        }
    }

    for(int i=0; i<p.size(); i++){
        for(int j=0; j<q.size(); j++){
            if(p[i]==q[j]){
                ans++;
            }
        }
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