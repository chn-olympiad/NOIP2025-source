#include<bits/stdc++.h>
#define f(i,l,r) for(int i=l;i<=r;++i)
#define F(i,r,l) for(int i=r;i>=l;--i)
#define int long long
#define ULL unsigned long long
#define read(n) {int _x=0,_t=1;char _c=getchar();while(!isdigit(_c)){if(_c=='-')_t=-1;_c=getchar();}while(isdigit(_c))_x=_x*10+_c-'0',_c=getchar();n=_x*_t;}
using namespace std;
const int N=100005;
int n,m,mn=LLONG_MAX,ans,res;
struct node{
    int x,y;
}a[N];
bool cmp(node a,node b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n);read(m);
    res=m;
    f(i,1,n){
        read(a[i].x);
        read(a[i].y);
        mn=min(mn,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1,cmp);
    ans=max(ans,res/mn*2);
    f(i,1,n){
        res-=a[i].x;
        ans=max(ans,res/mn*2+i);
    }
    printf("%lld\n",ans);
    return 0;
}