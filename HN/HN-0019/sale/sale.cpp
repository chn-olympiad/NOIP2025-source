#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int qpow(int a,int b){
    if(b==0) return 1;
    if(b==1) return a;
    int res=qpow(a,b>>1);
    res=res*res%mod;
    if(b&1) res=res*a%mod;
    return res;
}
const int maxn = 5e3+114;
int a[maxn];
pair< pair<int,int>,int> b[maxn<<1];
bool cmp(pair< pair<int,int>,int> x,pair< pair<int,int>,int> y){return x>y;}
int n,m;
//直接做组合数
int L[maxn],R[maxn];
int fac[maxn<<1],inv[maxn<<1];
int C(int x,int y){
    if(x<y) return 0;
    return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
void work(){
    cin>>n>>m;
    fac[0]=inv[0]=1;
    for(int i=1;i<=2*n;i++){
        fac[i]=fac[i-1]*i%mod;
        inv[i]=qpow(fac[i],mod-2);
    }
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++) b[i]=make_pair(make_pair(2*a[i],1),-i);
    for(int i=1;i<=n;i++) b[i+n]=make_pair(make_pair(a[i],2),-i);
    sort(b+1,b+2*n+1,cmp);
    for(int i=1;i<=2*n;i++){
        if(b[i].first.second==1) L[-b[i].second]=i;
        else R[-b[i].second]=i;
    }
    int ans=0;
    for(int i=1;i<=2*n;i++){
        if(b[i].first.second==1) continue;
        int res=1;
        for(int j=i+1;j<=2*n;j++){
            if(b[j].first.second==1) res=res*2%mod;
        }
        int cntA=0,cntB=0;
        //cntA 横跨 cntB 在前面
        for(int k=1;k<=n;k++){
            if(R[k]<i) cntB++;
            else if(L[k]<=i&&R[k]>i) cntA++;
        }
        int K=0;
        int cntC=0,cntD=0;
        for(int j=i+1;j<=2*n+1;j++){
            //枚举后面第一个选的 1
            if(j==2*n+1){
                int mx=0;
                //cntA 贡献为 0/1
                //cntB 贡献为 1/2
                //cntC 表示 cntA 中固定为 0 的
                //cntD 表示 cntB 中固定为 2 的
                while(K+1<=n&&2*a[K+1]+mx<2*b[i].first.first){
                    K++;
                    if(R[K]<i) cntD++;
                    else if(L[K]<=i&&R[K]>i) cntC++;
                }
                int res1=0,res2=0;
                if(cntB<=m-1){
                    res1=C(cntA+cntB,m-1-cntB);
                }
                if(cntB+cntD<=m-1){
                    res2=C(cntA-cntC+cntB-cntD,m-1-(cntB+cntD));
                }
                res1=(res1+mod-res2)%mod;
                ans=(ans+res1*res%mod)%mod;
            }else if(b[j].first.second==1){
                int mx=b[j].first.first;
                res=res*((mod+1)/2)%mod;
                //cntA 贡献为 0/1
                //cntB 贡献为 1/2
                //cntC 表示 cntA 中固定为 0 的
                //cntD 表示 cntB 中固定为 2 的
                while(K+1<=n&&2*a[K+1]+mx<2*b[i].first.first){
                    K++;
                    if(R[K]<i) cntD++;
                    else if(L[K]<=i&&R[K]>i) cntC++;
                }
                int res1=0,res2=0;
                if(cntB<=m-1){
                    res1=C(cntA+cntB,m-1-cntB);
                }
                if(cntB+cntD<=m-1){
                    res2=C(cntA-cntC+cntB-cntD,m-1-(cntB+cntD));
                }
                res1=(res1+mod-res2)%mod;
                ans=(ans+res1*res%mod)%mod;
            }
        }

    }
    ans=(qpow(2,n)+mod-ans)%mod;
    cout<<ans<<"\n";
    for(int i=0;i<=n;i++){
        L[i]=R[i]=0;
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int id,t;
    cin>>id>>t;
    while(t--) work();
    return 0;   
}
/*
0 1
5 2
314776864 314776864 569094884 254318020 284547442
*/