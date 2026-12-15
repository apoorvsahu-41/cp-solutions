#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n{}, cnt{}, one{0};
    cin>>n;

    vector<int> a;

    for(int i=0; i<n; i++){
        int temp{};
        cin>>temp;
        a.push_back(temp);
        if(temp>0){
            one=1;
        }
    }

    if(one==0){
        cout<<0<<"\n";
    }

    else{
        for(int i=0;i+1<a.size();i++){
        if(a[i]!=0 && a[i+1]!=0){
            a.erase(a.begin()+i);
            i--;
        }
    }
        if(a[0]==0){
            while(a[0]==0){
                a.erase(a.begin());
            }
        }
        if(a[a.size()-1]==0){
            while(a[a.size()-1]==0){
                a.erase(a.begin()+a.size()-1);
            }
        }

        for(int i=0;i<a.size();i++){
            if(a[i]==0){
                cnt=1;
            }
        }
        if(cnt==1){
            cout<<2<<"\n";
        }
        else{
            cout<<1<<"\n";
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