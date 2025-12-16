#include<bits/stdc++.h>

#define int unsigned long long

const int N=5005;

int n,a[N],m;
int fac[N],ifac[N];
int sam[N];
int pw2[N];

int fpow(int a,int b,int p){
    int res=1; for(;b;b>>=1,a=a*a%p)if(b&1)res=res*a%p;return res;
}
const int mod=998244353;
int fpow(int a,int b){ return fpow(a,b,mod); }
int inv(int x){ return fpow(x,mod-2); } 

int c(int n,int m){
    if(m<0||n<0||m>n) return 0;
    else return ((fac[n]*ifac[m])%mod*ifac[n-m])%mod;
}

int ans=0;
void run(){
    std::cin>>n>>m; for(int i=1;i<=n;i++) std::cin>>a[i];
    std::sort(a+1,a+n+1); std::reverse(a+1,a+n+1);
    
    fac[0]=1; for(int i=1;i<=n;i++) fac[i]=(fac[i-1]*i)%mod;
    ifac[n]=inv(fac[n]); for(int i=n;i>=1;i--) ifac[i-1]=(ifac[i]*i)%mod;
    pw2[0]=1; for(int i=1;i<=n;i++) pw2[i]=(pw2[i-1]*2)%mod;

    ans=0;
    for(int i=1;i<=n;i++){
        std::vector<int> A,B,C,AB;
        int cnt=0;
        for(int j=1;j<=n;j++){
            if(i==j) continue;
            if(a[i]==a[j]){
                if(i>j) A.push_back(a[j]);
                else B.push_back(a[j]),++cnt;
            }else if(a[j]>=a[i]) A.push_back(a[j]);
            else if(a[j]*2<=a[i]) C.push_back(a[j]);
            else B.push_back(a[j]);
        }
        ans+=c(A.size()+cnt,m-1-A.size());
        AB=A; for(int x:B) AB.push_back(x);
        int p=0;
        std::reverse(C.begin(),C.end());
        for(int j=0;j<C.size();j++){
            while(p<AB.size()){
                if(AB[p]+C[j]<a[i]) break;
                ++p;
            } 
            if(p<=A.size()){
                ans+=(c(p,m-1-p-2*(A.size()-p))*pw2[j])%mod;
            }else{
                ans+=(c(p,m-1-A.size())*pw2[j])%mod;
            }
        }
    }
    ans%=mod;
    int p=1,pp=1;
    for(int i=1;i<=n;i++){
        while(p<n){
            if(a[p]<a[i]*2) break;
            ++p;
        }
        ans+=c(i-1,m-1-(p-1))*pw2[n-i];
        while(pp<=n){
            if(a[pp]*2<=a[i]) break;
            ++pp;
        }
        ans+=c(pp-2,m-2-(i-1))*pw2[n+1-pp];
        ans%=mod;
    }
    for(int i=n;i<=m-1;i++) ans+=c(n,i-n);
    std::cout<<ans%mod<<'\n';

    return;
}

signed main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(0),std::cout.tie(0);

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c,T;
    std::cin>>c>>T; while(T--) run();

    return 0;
}
