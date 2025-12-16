#include<bits/stdc++.h>
#define int long long
#define rep(i,s,t) for(int i=(s);i<=t;++i)
#define per(i,t,s) for(int i=(t);i>=s;--i)
using namespace std;
template<typename T>
inline void read(T &x){
    x=0;int f=1;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) x=x*10+c-'0';
    x*=f;
}
const int N=1e5+10;
int n,m;
pair<int,int> a[N];
bool cmp(pair<int,int> a,pair<int,int> b){
    return a.first+a.second<b.first+b.second;
}
int ans=0;
int b[N];
int calc(){
    int tmp=m;
    int res=tmp/(a[1].first+a[1].second);
    tmp-=res*(a[1].first+a[1].second);
    res*=2;
    if(tmp>=a[1].first)res++;
    return res;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n);read(m);
    rep(i,1,n) read(a[i].first),read(a[i].second);
    sort(a+1,a+n+1,cmp);
    rep(i,2,n){
        b[i-1]=a[i].first;
    }
    sort(b+1,b+n);
    rep(i,0,n-1){
        m-=b[i];
        ans=max(ans,i+calc());
    }
    printf("%lld\n",ans);
    return 0;
}
