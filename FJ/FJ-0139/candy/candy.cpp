#include<bits/stdc++.h>
using namespace std;
#define maxn 100005
#define ll long long
#define frp freopen
#define fio(in,out) frp(in,"r",stdin),frp(out,"w",stdout)
void bug(){cout<<endl;}
template<typename T,typename ... Ts>
void bug(T x,Ts ... y){cout<<x<<" ",bug(y...);}
template<typename T=int>
T read(){
    T res=0,f=1;char c;
    for(;(c=getchar())<'0'||c>'9';c=='-'?f=-f:0);
    while(c>='0'&&c<='9')res=(res<<3)+(res<<1)+c-'0',c=getchar();
    return res*f;
}
int n,mn=1e9;
ll m,ans;
struct dat{
    ll x,y;
}a[maxn],b[maxn];
int main(){
    int i,j;
    fio("candy.in","candy.out");
    n=read(),m=read<ll>();
    for(i=1;i<=n;++i)a[i].x=read(),a[i].y=read(),b[i]=a[i];
    sort(b+1,b+n+1,[](dat a,dat b){return a.x<b.x;});
    sort(a+1,a+n+1,[](dat a,dat b){return a.x+a.y<b.x+b.y;});
    ans=max(ans,m/(a[1].x+a[1].y)*2);
    for(i=1;i<=n;++i){
        b[i].x+=b[i-1].x;
        ans=max(ans,i+(m-b[i].x)/(a[1].x+a[1].y)*2);
    }
    printf("%lld",ans);
    return 0;
}