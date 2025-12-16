#include<bits/stdc++.h>
using namespace std;
#define llg long long
#define usg unsigned
#define int long long
const int mod=998244353;
inline llg qp(llg x,llg y){
    x%=mod;
    llg z=1;
    while(y){
        if(y&1)z=z*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return z;
}
int t,n,m;
int a[15],b[15],id[15],ans;
inline bool cmp(int x,int y){
    return a[x]*b[y]!=a[y]*b[x]?a[x]*b[y]>a[y]*b[x]:b[x]!=b[y]?b[x]>b[y]:x>y;
}
int c[15],d[15],tot1,tot2;
void solve(){
    sort(id+1,id+1+n,cmp);
    int num1=0,mm=m;
    for(int i=1;i<=n;++i){
        if(b[id[i]]<=mm){
            mm-=b[id[i]];
            num1+=a[id[i]];
        }
    }
    tot1=tot2=0;
    memset(c,0,sizeof c);
    memset(d,0,sizeof d);
    for(int i=1;i<=n;++i){
        if(b[i]==1)c[++tot1]=a[i];
        else d[++tot2]=a[i];
    }
    sort(c+1,c+1+tot1);
    reverse(c+1,c+1+tot1);
    sort(d+1,d+1+tot2);
    reverse(d+1,d+1+tot2);
    for(int i=1;i<=n;++i){
        c[i]+=c[i-1];
        d[i]+=d[i-1];
    }
    int num2=0;
    for(int i=0;i*2<=m;++i){
        num2=max(num2,d[i]+c[min(n,m-i*2)]);
    }
    if(num1==num2)++ans;
    else{
       for(int i=1;i<=n;++i)cout<<b[i]<<" ";
        cout<<"\n";
       cout<<num1<<" "<<num2<<"\n";
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>t>>t;
    while(t--){
        ans=0;
    cin>>n>>m;
    if(n>100){
        cout<<qp(2,n)<<"\n";
        continue;
    }
    for(int i=1;i<=n;++i)cin>>a[i],id[i]=i;
    for(int i=0;i<(1<<n);++i){
        for(int j=0;j<n;++j){
            b[j+1]=i>>j&1;
            ++b[j+1];
        }
        solve();
    }
    cout<<ans<<"\n";
    }
    return 0;
}
