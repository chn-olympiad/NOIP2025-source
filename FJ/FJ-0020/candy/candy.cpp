#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define forto(i,a,b) for(int i(a),_##i(b);i<=_##i;i++)
#define forbk(i,a,b) for(int i(a),_##i(b);i>=_##i;i--)
#define forv(i,a) for(int i(0),_##i(a);i<_##i;i++)
#define il inline
#define mkp make_pair
#define eb emplace_back
using namespace std;
il int read(){
    int x=0,f=1;char c=getchar();
    while(c<'0'||'9'<c){if(c=='-')f=-1;c=getchar();}
    while('0'<=c&&c<='9')x=x*10+(c-'0'),c=getchar();
    return x*f;
}

const int N=100005;
int n,m,a[N],b[N];

signed main(){
    freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
    n=read(),m=read();
    int mx=0x3f3f3f3f3f3f3f3fll;
    forto(i,1,n)a[i]=read(),b[i]=read(),mx=min(mx,a[i]+b[i]);
    sort(a+1,a+n+1);
    int ans=0,lst=m;
    forto(i,0,n){
        if(i)lst-=a[i];
        if(lst<0)break;
        ans=max(ans,i+(lst/mx)*2);
    }
    printf("%lld\n",ans);
    return 0;
}