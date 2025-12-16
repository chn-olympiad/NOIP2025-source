#include<bits/stdc++.h>
#define up(i,l,r) for(int i=(l);i<=(r);++i)
#define down(i,l,r) for(int i=(l);i>=(r);--i)
#define pi pair<int,int>
#define p1 first
#define p2 second
#define m_p make_pair
#define p_b push_back
using namespace std;
typedef long long ll;
const int maxn=1e5+10;
inline ll read(){
    ll x=0;short t=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')t=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*t;
}
int n,x[maxn],y[maxn];ll m;
void slv(){
    n=read(),m=read();int mn=2e9;ll res=0;
    up(i,1,n)x[i]=read(),y[i]=read(),mn=min(mn,x[i]+y[i]);
    sort(x+1,x+n+1);
    up(i,0,n){
        if(i)m-=x[i];
        if(m<0)break;
        res=max(res,i+(m/mn)*2);
    }
    printf("%lld\n",res);
}
int main(){
    freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
    slv();
    return 0;
}