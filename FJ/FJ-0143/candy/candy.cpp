#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void rd(int &p){
    p=0;char z=getchar();int f(0);
    while(z>'9'||z<'0'){if(z=='-')f^=1;z=getchar();}
    while(z>='0'&&z<='9')p=(p<<1)+(p<<3)+z-'0',z=getchar();
    if(f)p=-p;
}
void rdl(ll &p){
    p=0;char z=getchar();int f(0);
    while(z>'9'||z<'0'){if(z=='-')f^=1;z=getchar();}
    while(z>='0'&&z<='9')p=(p<<1)+(p<<3)+z-'0',z=getchar();
    if(f)p=-p;
}
const int N=1e5+5;
int n,MX(1e9+7),MN(1e9+7),I,b[N],num(0);
ll m,ans(0);
struct cd{
    int x,y,mn,mx;
    bool operator<(const cd &u)const{
        return x+y<u.x+u.y;
    }
}a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    rd(n);rdl(m);
    for(int i(1);i<=n;++i){
        rd(a[i].x);rd(a[i].y);
        a[i].mn=min(a[i].x,a[i].y);
        a[i].mx=max(a[i].x,a[i].y);
    }sort(a+1,a+n+1);ll M(0);
    ans=(m/(a[1].x+a[1].y))*2+(m%(a[1].x+a[1].y)>=a[1].x);
    for(int i(2);i<=n;++i)b[i-1]=a[i].x;
    sort(b+1,b+n);
    for(int i(1);i<n;++i){
        m-=b[i];
        if(m>0)ans=max(ans,(m/(a[1].x+a[1].y))*2+(m%(a[1].x+a[1].y)>=a[1].x)+i);
    }
    printf("%lld\n",ans);
    return 0;
}