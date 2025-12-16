#include<bits/stdc++.h>
#define ll long long
#define mxn 100003
#define md 1000000007
#define pb push_back
#define mkp make_pair
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define rept(i,a,b) for(int i=(a);i<(b);++i)
#define drep(i,a,b) for(int i=(a);i>=(b);--i)
using namespace std;
inline int read(){
    int x=0;bool fl=0;char c=getchar();
    while(!isdigit(c)){if(c=='-')fl=1;c=getchar();}
    while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
    return fl?-x:x;
}
int n,m,r;
ll s=1e18,ans,c,now,a[mxn];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1,x,y;i<=n;++i){
        x=read(),y=read();
        s=min(s,(ll)x+y);
        a[i]=x;
    }
    sort(a+1,a+n+1);
    c=m/s*2;
    now=m-m/s*s,r=1;
    while(r<=n&&a[r]<=now){
        now-=a[r],r++;
        c++;
    }
    ans=c;
    rep(i,1,min((ll)n,m/s)){
        c-=2,now+=s;
        while(r<=n&&a[r]<=now){
            now-=a[r],r++;
            c++;
        }
        ans=max(ans,c);
    }
    cout<<ans;
    return 0;
}