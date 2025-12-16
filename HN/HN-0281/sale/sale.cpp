#include<bits/stdc++.h>
using namespace std;
int n,m;
const int N=5e3+10;
struct node{
    int a,xjb1;
    double xjb2;
}s[N];
const int mod=998244353;
long long ans=0;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>s[i].a;
            s[i].xjb1=s[i].a;
            s[i].xjb2=s[i].a/2;
        }
        if(m==1){
            ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans=ans%mod;
            }
        }
        else{
            ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans=ans%mod;
            }
        }
        cout<<ans%mod<<'\n';
    }
    return 0;
}
