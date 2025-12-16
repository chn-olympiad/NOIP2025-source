#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e3+10,p=998244353;
ll f[N],v[N],a[N],t[N],h[N],n,w,C,T;
bool cmp(ll x,ll y){return x>y;}
ll c(ll x,ll y)
{return f[x]*v[y]%p*v[x-y]%p;}
void e(ll &x,ll y){x=(x+y)%p;}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&C,&T),f[0]=v[0]=v[1]=1;
    for(ll i=2;i<N;i++) v[i]=p-p/i*v[p%i]%p;
    for(ll i=1;i<N;i++)
    f[i]=f[i-1]*i%p,v[i]=v[i-1]*v[i]%p;
    while(T--){
        scanf("%lld%lld",&n,&w); ll s=0,j=0;
        for(ll i=1;i<=n;i++)
        scanf("%lld",&a[i]);
        sort(a+1,a+n+1,cmp),h[n+1]=1,h[n+2]=a[n+1]=0;
        for(ll i=n;i;i--) h[i]=h[i+1]*2%p;
        for(ll i=1;i<=n;i++){
            memset(t,0,sizeof(t));
            while(j<n&&a[j+1]*2>a[i]) j++;
            if(2*i-w-2>=0) for(ll k=2*i-w-1;k<i;k++)
            t[k]=c(k-1,2*i-w-2);
            if(w>i) for(ll k=max(i+1,w+1-i);k<=j;k++)
            t[k]=c(k-2,k+i-1-w);
            ll q=n+2;
            for(ll k=1;k<=j;k++){
                while(q>j&&a[k]+a[q-1]<a[i]) q--;
                s=(s+t[k]*h[q])%p;
            }
        }
        printf("%lld\n",(h[1]+p-s)%p);
    }
    return 0;
}
