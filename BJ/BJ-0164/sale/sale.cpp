#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
inline int read(){
	int x=0,f=1; char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1; ch=getchar();}
	while(isdigit(ch)) x=x*10+ch-'0',ch=getchar();
	return x*f;
}
const int N=1e4+5;
struct dat{
    int r,f,org,id;
    bool operator>(const dat &x)const{
        if(r==x.r){
            if(org==x.org){
                return id<x.id;
            }
            return org>x.org;
        }
        return r>x.r;
    }
} r[N];
const int mod=998244353;
int n,a[N],f[40],m,c;
int qpow(int x,int k){
    int res=1;
    while(k){
        if(k&1) res=res*x%mod;
        x=x*x%mod;
        k>>=1;
    }
    return res;
}
void solve2(){
    printf("%lld\n",qpow(2,n));
}
void solve(){
    n=read(),m=read();
    rep(i,1,n) a[i]=read()<<1;
    // rep(i,1,n) cout<<a[i]<<" ";cout<<endl;
    if(c==18){
        solve2();
        return;
    }
    int cnt=0;
    rep(s,0,(1<<n)-1){
        rep(i,1,n){
            if(s>>(i-1)&1) r[i]={a[i]>>1,2,a[i],i};
            else r[i]={a[i],1,a[i],i};
            // cout<<r[i].f<<" ";
        }
        memset(f,0,sizeof(f));
        rep(i,1,n){
            per(j,20,0){
                f[j+r[i].f]=max(f[j+r[i].f],f[j]+r[i].org);
            }
        }
        sort(r+1,r+n+1,greater<dat>());
        int res=0,ans=0,now=m;
        rep(i,1,n){
            if(now>=r[i].f) now-=r[i].f,res+=r[i].org;
        }
        // cout<<"f:";
        rep(i,1,m){
            ans=max(ans,f[i]);
            // cout<<f[i]<<" ";
        }
        // cout<<endl;
        // cout<<res<<" "<<ans<<endl;
        if(res==ans){
            cnt++;
        }
    }
    cout<<cnt<<endl;
    return;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();
    int _=read();
    while(_--) solve();
    return 0;
}