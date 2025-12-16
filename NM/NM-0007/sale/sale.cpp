#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,a[50050],c,t,p = 998244353,fl1;
ll qp(ll a,ll b){
    ll res = 1;
    while(b){
        if(b&1)res = res*a%p;
        a = a*a%p;
        b>>=1;
    }
    return res;
}
struct st{
    int xx;
    int cnt;
}k[50050];
bool cmp(st xx,st yy){
return xx.xx>yy.xx;}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        fl1 = 0;
        memset(k,0,sizeof(k));
        for(int i = 1;i<=n;i++){
            cin>>a[i];
            if(i>=2&&a[i]!=a[i-1])fl1 = 1;
        }
        if(fl1 == 0){
            cout<<qp(2,n);
            continue;
        }
        for(int i = 0;i<(1<<n);i++){
            for(int j = 0;j<n;j++){
                if(i&(1<<j)){
                    k[i] = {a[j],2};
                }
                else k[j] = {2*a[j],1};
            }
            sort(k+1,k+1+n,cmp);

        }
    }
    return 0;
}
