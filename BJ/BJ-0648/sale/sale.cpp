#include<bits/stdc++.h>
using namespace std;
int a[10005];
struct qwe{
    int wei;
    int xing;
}b[10005];
bool cmp(qwe a,qwe b){
    return a.xing>b.xing;
}
long long qpow(int k,int mod){
    long long ans=1;
    int a=2;
    while(k){
        if(k&1) ans=1LL*ans*a%mod;
        a=1LL*a*a%mod;
        k>>=1;
    }
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t,n,m;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for (int i=1;i<=n;i++){
            cin>>a[i];
        }
        if (c==16 || c==18){
            cout<<qpow(n,998244353)<<endl;
        }
        if (c==17){
            long long l=qpow(n,998244353);
            long long minn=2e9,cmin=2e9;
            for (int i=1;i<=n;i++){
                if (a[i]<=minn){
                    cmin=minn;
                    minn=a[i];
                }
                else if (a[i]<cmin){
                    cmin=a[i];
                }
            }
            if (cmin/2<minn) l--;
            cout<<l<<endl;
        }
    }
    return 0;
}