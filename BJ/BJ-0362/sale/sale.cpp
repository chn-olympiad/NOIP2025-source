#include<bits/stdc++.h>

using namespace std;

typedef long long LL;
const int N=5010;
const LL mod=998244353;

int n,m; LL a[N];

LL dp1[25]; int v1[15];
struct Nd1 {LL x,jia,id;} b1[15];
bool cmp1(Nd1 a,Nd1 b){
    if(a.x*b.jia!=b.x*a.jia) return a.x*b.jia>=b.x*a.jia;
    if(a.x!=b.x) return a.x>b.x;
    return a.id<b.id;
}
void solve12345(){
    cin>>n>>m; int Ans=0;
    for(int i=0;i<n;++i) cin>>a[i];
    for(int sta=0;sta<(1<<n);++sta){
        for(int i=0;i<n;++i) if((sta>>i)&1) b1[i]={a[i],1,i},v1[i]=1;
        else b1[i]={a[i],2,i},v1[i]=2;
        sort(b1,b1+n,cmp1); memset(dp1,0,sizeof(dp1));
        for(int i=0;i<n;++i) for(int j=m;j>=v1[i];--j)
            dp1[j]=max(dp1[j],dp1[j-v1[i]]+a[i]);
        int p=m; LL res=0;
        for(int i=0;i<n;++i) if(p>=b1[i].jia) p-=b1[i].jia,res+=b1[i].x;
        Ans+=(dp1[m]==res);
    }
    cout<<Ans<<endl;
}

struct Nd2 {LL x; int id;} b2[1010];
bool cmp2(Nd2 a,Nd2 b){
    if(a.x!=b.x) return a.x>b.x;
    return a.id<b.id;
}
LL qmi(LL a,LL b){
    LL res=1; a%=mod;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod; b>>=1;
    }
    return res;
}
void solvem2(){
    cin>>n>>m; LL Ans=0;
    for(int i=1;i<=n;++i) cin>>b2[i].x,b2[i].id=i;
    sort(b2+1,b2+1+n,cmp2);
    for(int i=1;i<=n;++i){
        if(i>1 && b2[1].x>=b2[i].x*2) break;
        for(int j=i+1;j<=n;++j){
            if(i>1 && b2[1].x>=b2[j].x*2) break;
            if(i==1 && j!=2 && b2[2].x>=b2[j].x*2) break;
            if(b2[i].x+b2[j].x>=b2[1].x) Ans=(Ans+qmi(2,n-j))%mod;
        }
        if(b2[i].x==b2[1].x) Ans=(Ans+1)%mod;
    }
    LL res=1;
    for(int i=2;i<=n;++i) if(b2[1].x>=b2[i].x*2) res=res*2%mod;
    Ans=(Ans+res)%mod;
    cout<<Ans<<endl;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int C,T; cin>>C>>T;
    while(T--){
        if(1<=C && C<=5) {solve12345(); continue;}
        if((7<=C && C<=9) || C==14 || C==15) {solvem2(); continue;}
    }
    return 0;
}