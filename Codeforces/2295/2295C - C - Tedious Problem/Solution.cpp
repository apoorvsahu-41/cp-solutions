#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n{}, v{}, x{};
    cin>>n>>x;
    string s(n, ' ');
    s[0]='-';
    vector<long long> a(n);

    for(int i=0; i<n; i++){
        cin>>a[i];
    }

    if(x!=1){
        for(int i=1;i<n;i++){
        if((a[i]-a[i-1])>=0){
            s[i]='-';
        }
        else {
            if((a[i-1]-a[i])<=x && x*a[i]>=a[i-1]){
                if((x*a[i]-a[i-1])>=(a[i]+x-a[i-1]) && (a[i-1]-a[i])<=x){
                a[i]=a[i]+x;
                s[i]='+';
            }
            else{
                a[i]=x*a[i];
                s[i]='*';
            }
            }

        else if((a[i-1]-a[i])<=x){
            a[i]=a[i]+x;
                s[i]='+';
        }
        else if(x*a[i]>=a[i-1]){
            a[i]=x*a[i];
                s[i]='*';
        }
        else{
            v=1;
            i=n;
        }
        }
        
    }
    }

    else{
        for(int i=1;i<n;i++){
        if((a[i]-a[i-1])>=0){
            s[i]='-';
        }
        else if((a[i-1]-a[i])<=x){
            a[i]=a[i]+x;
            s[i]='+';
        }
        else{
            v=1;
            i=n;
        }
    }
}
    
    if(v==1){
        cout<<-1<<"\n";
    }
    else{
        cout<<s<<"\n";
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