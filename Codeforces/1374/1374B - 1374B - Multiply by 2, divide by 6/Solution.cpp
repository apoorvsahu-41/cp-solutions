#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n{}, a{}, tw{}, th{}, c{}, b{};
    cin>>n;
    a=n;
    b=n;

    if(n==1){
        cout<<0<<"\n";
    }

    else{
        
        if(n%2==0){
            for(int i=1; n>0 && n%2==0; i++){
                tw++;
                n=n/2;
            }
        }
        if(a%3==0){
            for(int i=1; a>0 && a%3==0; i++){
                th++;
                a=a/3;
            }
        }
        c=b/((pow(2,tw))*(pow(3,th)));
        
        if(c!=1 || tw>th || th==0){
            cout<<-1<<"\n";
        }
        else if(tw==th){
            cout<<tw<<"\n";
        }
        else{
            cout<<2*th-tw<<"\n";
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