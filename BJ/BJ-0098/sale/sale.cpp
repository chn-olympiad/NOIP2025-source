#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010,mod=998244353;
int C,T,a[N],n,m;
bool cmp(int x,int y){
    return x>y;
}
ll qpow(ll x,int y){
    ll res=1;
    while(y){
        if(y&1)res=res*x%mod;
        y>>=1;
        x=x*x%mod;
    }
    return res;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
            scanf("%d",&a[i]);
        sort(a+1,a+n+1,cmp);
        ll sum=0;
        for(int i=2;i<=n;i++){
            if(a[i]*1.0>a[1]*1.0/2){
                int l=i+1,r=n;
                while(l<=r){
                    int mid=l+r>>1;
                    if(a[mid]+a[i]<a[1])r=mid-1;
                    else l=mid+1;
                }
                if(l>i&&l<=n)sum+=qpow(2,n-l+1)%mod;
                else sum++;
                sum%=mod;
            }
        }
        printf("%lld\n",(qpow(2,n)-sum+mod)%mod);
    }
    return 0;
}
