#include<bits/stdc++.h>
using namespace std;
struct FSI{
    template<typename T>
    FSI& operator >> (T&res){
        res=0;T f=1;char ch=getchar();
        while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
        while(isdigit(ch)){res=(res*10)+(ch-48);ch=getchar();}
        res*=f;
        return *this;
    }
} scan;
const int mod=998244353;
typedef pair<int,int> pii;
typedef long long ll;
const int N=2005;
int a[N],pre[N],tmp[N];
struct node{
    int ave,id;
} b[N];
int L[N],R[N];
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=1ll*res*a%mod;
        a=1ll*a*a%mod,b>>=1;
    }
    return res;
}
void work(){
    int n,m;
    scan>>n>>m;
    for(int i=1;i<=n;i++){
        scan>>a[i];
        b[2*i]={a[i]+a[i],i},b[2*i-1]={a[i],i};
    }
    int t=2*n;
    sort(b+1,b+t+1,[](const node &x,const node &y){
        if(x.ave!=y.ave) return x.ave>y.ave;
        if(a[x.id]!=a[y.id]) return a[x.id]>a[y.id];
        return x.id<y.id;
    });
    for(int i=1;i<=t;i++){
        if(b[i].ave!=a[b[i].id]) tmp[b[i].id]=i,pre[i]=0;
        else pre[i]=tmp[b[i].id];
    }
    ll res=0;
    for(int i=1;i<=t;i++){//choose a candy
        if(pre[i]!=0) res+=qpow(2,n-i);
        else {
            int fla=0,cnt=n-i;
            for(int j=i+1;j<=t;j++){//choose another candy
                if(pre[j]&&pre[j]<i){
                    if(fla==0) fla=a[b[j].id];
                    else break;
                } else if(pre[j]==0){
                    if(fla-a[b[i].id]>a[b[j].id]) break;
                    res+=qpow(2,--cnt);
                }
            }
        }
        if(pre[i]!=0) break;
    }
    printf("%lld\n",res%mod);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    scan>>c>>T;
    while(T--){
        int n,m;
        scan>>n>>m;
        for(int i=1;i<=n;i++) scan>>a[i];
        int t=1;
        for(int i=1;i<=n;i++) t=t*2ll%mod;
        printf("%d\n",t);
    }
    return 0;
}