// #define NDEBUG
#include<bits/stdc++.h>
#define For(i,j,k) for(int i=(j);i<=(k);i++)
#define ForD(i,j,k) for(int i=(j);i>=(k);i--)
#define int long long
using namespace std;
bool Mbe;
const int N=5e3+5,mod=998244353;
void Add(int &x,int y){x+=y; if(x>=mod) x-=mod;}
int add(int x,int y){x+=y; if(x>=mod) x-=mod; return x;}
int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        a=a*a%mod; b>>=1;
    }
    return ans;
}
int a[N],pw[N],frc[N],ifrc[N];
int C(int a,int b){
    if(a<b||b<0) return 0;
    return frc[a]*ifrc[b]%mod*ifrc[a-b]%mod;
}
void solve(){
    int n,m; cin>>n>>m;
    pw[0]=1;
    For(i,1,n) pw[i]=pw[i-1]*2%mod;
    frc[0]=1;
    For(i,1,n) frc[i]=frc[i-1]*i%mod;
    ifrc[n]=qpow(frc[n],mod-2);
    ForD(i,n,1) ifrc[i-1]=ifrc[i]*i%mod;
    For(i,1,n) cin>>a[i];
    sort(a+1,a+n+1);
    int ans=0;
    For(j,0,n){
        int p=j;
        while(p<=n&&a[p]<2*a[j]) p++;
        int p0=n,lst=0,res=0;
        ForD(i,j-1,0) if(a[i]<a[j]){
            while(p0&&a[p0]>a[i]+a[j]) p0--;
            int L=p-p0-1;
            For(k,lst,L-1){
                int m_=m-2-(n-p+1+k);
                Add(res,C(n-j-1,m_));
            }
            lst=L;
            int tmp=res;
            if(i) tmp=tmp*pw[i-1]%mod;
            Add(ans,tmp);
        }
    }
    cout<<add(pw[n],mod-ans)<<endl;
}
bool Med;
signed main(){
    fprintf(stderr,"%.3lf MB\n",(&Mbe-&Med)/1048576.0);
    freopen("sale.in","r",stdin), freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0),cout.tie(0);
    int c,_=1;
    cin>>c>>_;
    while(_--) solve();
    cerr<<1e3*clock()/CLOCKS_PER_SEC<<" ms\n";
    return 0;
}
/*
0 1
5 5
3 3 4 5 6
*/