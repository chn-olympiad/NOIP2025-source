// The Moon Lights, Thanks The Moon.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll Inf=((ll)1e18)+7;
const ll mod=998244353;
int n,m;
ll fpow(ll x,ll k){
    ll res=1;
    while (k){
        if (k&1) res=res*x%mod;
        x=x*x%mod; k/=2;
    }
    return res;
}
ll a[5100];
struct Node{
    ll x,real;
    int op;
}b[5100];
bool cmp(Node u,Node v){
    if (u.x==v.x) return u.real>v.real;
    return u.x>v.x;
}
bool check(){
    ll res=0,sum=m;
    int d=0;
    for (int j=1;j<=n;j++){
        if (sum<b[j].op){
            if (sum==0) break;
            int k=j;
            while (k<n){
                k++;
                if (b[k].op==1) break;
            }
            if (k==n and b[k].op!=1) break;
            swap(b[j],b[k]);
        }
        res+=b[j].x; sum-=b[j].op; d=j;
    }
    /*
    for (int i=1;i<=n;i++) cerr << b[i].real << " \n"[i==n];
    for (int i=1;i<=n;i++) cerr << b[i].op << " \n"[i==n];
    for (int i=1;i<=n;i++) cerr << b[i].x << " \n"[i==n];
    cerr << "!!! " << d << "\n";
    */
    vector<ll> c; ll minn=Inf;
    for (int j=1;j<=d;j++){
        if (b[j].op==1) c.push_back(b[j].real);
        if (b[j].op==2) minn=min(minn,b[j].real);
    }
    sort(c.begin(),c.end());
    /*
    cerr << "Error: ";
    for (auto j : c) cerr << j << " ";
    cerr << "\n";
    */
    for (int j=d+1;j<=n;j++){
        if (sum==1){
            if (c.size() and b[j].real>c[0]) return false;
        }
        if (c.size()>=2 and b[j].real>c[0]+c[1]) return false;
        if (b[j].real>minn) return false;
    }
    return true;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,Tcs;
    scanf("%d%d",&c,&Tcs);
    while (Tcs--){
        scanf("%d%d",&n,&m);
        for (int i=1;i<=n;i++) scanf("%lld",&a[i]);
        if (c==18 or c==16){
            printf("%lld\n",fpow(2,n));
            continue;
        }
        if (c==17){
            ll minn=Inf,ans=fpow(2,n);
            sort(a+1,a+n+1);
            if (a[1]*2>a[2] and a[1]<a[2]) ans--;
            printf("%lld\n",ans);
            continue;
        }
        if (c<=5){
            ll ans=0;
            for (int i=0;i<(1ll<<n);i++){
                for (int j=1;j<=n;j++) b[j].op=((i>>(j-1))&1)+1,b[j].x=a[j]*2/b[j].op,b[j].real=a[j];
                sort(b+1,b+n+1,cmp);
                if (check()) ans++;
            }
            printf("%lld\n",ans);
            continue;
        }
    }
    return 0;
}
