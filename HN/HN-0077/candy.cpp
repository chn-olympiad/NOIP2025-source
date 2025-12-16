#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAXN 1000005
inline ll read(){
    ll k=0,f=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){k=k*10+c-'0';c=getchar();}
    return k*f;
}
inline void write(ll x){
    if(x<0){putchar('-');x=-x;}
    if(x<=9)putchar(x+'0');
    else{write(x/10);putchar(x%10+'0');}
}
ll n,m,q,kk;
ll k;
ll maxn=1e18;
ll minn=1e18;
ll ans,cnt;
struct node{
    ll x,y;
    ll num;
}a[MAXN];
bool cmp(node x,node y){
    return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        a[i].x=read(),a[i].y=read();
        a[i].num=a[i].x+a[i].y;
        if(a[i].num<maxn){
            maxn=a[i].num;
            k=i;
        }
    }
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++){
        //if(i==k)continue;
        if(a[i].x*2>maxn)break;
        if(m>a[i].x)m-=a[i].x;
        else break;
        ans++;
        kk=i;
        minn=min(minn,a[i].y);
    }
    ans+=(m)/maxn*2;
    m=(m)%maxn;
    if(m+a[kk].x>=maxn)ans++;
    else if(kk+1<=n&&m>=a[kk+1].x)ans++;
    else if(m>=minn)ans++;
    write(ans);
    return 0;
}

