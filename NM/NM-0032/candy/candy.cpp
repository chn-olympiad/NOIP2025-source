/*2 10
  4 1
  3 3*/
#include<bits/stdc++.h>
using namespace std;
#define maxn 100050
#define ll long
struct node1{ll x,y;}a[maxn];
struct node2{long double w;ll k;}p[maxn*5];
ll n,m;
ll read(){
    ll a=0;char c=getchar();bool f=0;
    while(!isdigit(c)){f|=c=='-';c=getchar();}
    while(isdigit(c)){a=(a<<3)+(a<<1)+(c-'0');c=getchar();}
    return f?-a:a;
}
bool cmp(node2 a,node2 b){
    if(a.w==b.w)return a.k>=b.k;
    return a.w<=b.w;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1;i<=n;i++){
        a[i].x=read();
        a[i].y=read();
    }
    for(int i=1;i<=n;i++){
        p[i].w=a[i].x;
        p[i].k=1;
    }
    long double mx=1000000007;
    for(int i=1;i<=n;i++)if(mx>(a[i].x+a[i].y)*1.0/2)mx=(a[i].x+a[i].y)*1.0/2;
    p[n+1].k=2;
    p[n+1].w=mx;
    sort(p+1,p+1+n+1,cmp);
    ll ans=0,i=1;
    for(i;p[i].k!=2;i++){
        m-=p[i].w;
        ans++;
    }
    ans+=m/(p[i].w*2)*2;
    printf("%lld\n",ans);
    return 0;
}
