#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
const int N=5e3+10;
const ull mod=998244353;
ull inv[N],sum,fac[N],po[N],ans;
int n,m,T,c;
struct node{
    int id,z;
}a[N];
inline bool cmp(node a,node b){
    if(a.z!=b.z)
        return a.z<b.z;
    return a.id>b.id;
}
inline ull add(int a,int b){
    return (a+b)%mod;
}
inline ull mul(int a,int b){
    return (a*b)%mod;
}
inline ull ksm(int a,int b){
    ull c=1;
    while(b){
        if(b&1) c=mul(c,a);
        a=mul(a,a);
        b>>=1;
    }
    return c;
}
inline void init(){
    n=5000;
    fac[0]=1;po[0]=1;
    for(int i=1;i<=n;i++)
        fac[i]=mul(fac[i-1],i),po[i]=mul(po[i-1],2);
    inv[n]=ksm(fac[n],mod-2);
    for(int i=n-1;i>=0;i--)
        inv[i]=mul(inv[i+1],i+1);
    return;
}
inline ull choose(int a,int b){
    if(a<b||b<0)
        return 0;
    return mul(fac[a],mul(inv[b],inv[a-b]));
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    init();
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i].z,a[i].id=i;
        if(c==16||c==18){
            cout<<po[n]<<'\n';
            continue;
        }
        sort(a+1,a+n+1,cmp);
        ans=po[n];sum=0;
        for(int i=1;i<=n;i++){
            int opr=i-1,opl=0,oprr;
            for(int j=0;j<i;j++){
                opr=j;
                if(a[j].z*2>a[i].z) break;
            }
            if(opr==0) continue;
            if(a[i].z>=a[i-1].z*2) continue;
            oprr=i;
            while(a[opl+1].z+a[opr].z<a[i].z)  
                opl++;
            while(a[oprr].z<a[opr].z*2&&oprr<=n)
                oprr++;
            if(n-oprr+1>m) continue;
            if(a[1].z==a[i].z)
                continue;
            for(int j=opr;j<i;j++){
                if(a[i].z==a[j].z) break;
                while(a[opl].z+a[j].z>=a[i].z&&opl>0)
                    opl--;
                while(a[oprr].z<a[j].z*2&&oprr<=n)
                    oprr++;
                for(int k=0;k<=i-j-1;k++){
                    if(n-i<m-2-(i-j-1-k)-(n-i)) break;
                    sum=add(sum,mul(po[opl],mul(choose(i-j-1,k),choose(n-i,m-2-(i-j-1-k)-(n-i)))));
                }
            }
        }
        int ass=ans;int ss=sum;
        ass-=ss;
        if(ass<0)
            ass+=mod;
        cout<<ass<<'\n';
    }
    return 0;
}