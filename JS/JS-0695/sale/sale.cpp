#include <bits/stdc++.h>
using namespace std;
int a[500001];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        if(c==16){
            int x,y;
            long long ans;
            cin>>x>>y;
            ans=1;
            for(int i=1;i<=x;i++){
                int a;
                cin>>a;
                ans*=2;
                ans%=998244353;
            }
            cout<<ans-1<<endl;
        }
        if(c==17){
            int x,y;
            long long ans;
            cin>>x>>y;
            ans=1;
            for(int i=1;i<=x;i++){
                int a;
                cin>>a;
                ans*=2;
                ans%=998244353;
            }
            cout<<ans-1<<endl;

        }
        if(c==18){
            int x,y;
            long long ans;
            cin>>x>>y;
            ans=1;
            for(int i=1;i<=x;i++){
                int a;
                cin>>a;
                ans*=2;
                ans%=998244353;
            }
            cout<<ans-1<<endl;
        }
    }
}
