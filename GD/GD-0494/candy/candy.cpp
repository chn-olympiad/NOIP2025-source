#include<bits/stdc++.h>
#define N 100005
#define ll long long
using namespace std;
ll n,m;
struct node{ll x,y;}a[N];
bool cmp(node x,node y){return x.x+x.y<y.x+y.y;}
priority_queue<ll,vector<ll>,greater<ll> >q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(ll i=1;i<=n;i++)
        scanf("%lld%lld",&a[i].x,&a[i].y);
    sort(a+1,a+n+1,cmp);
    for(ll i=2;i<=n;i++)
        q.push(a[i].x);
    ll ans=2*(m/(a[1].x+a[1].y))+((m%(a[1].x+a[1].y)>=a[1].x));
    ll tmp=m,res=0;
    while(!q.empty()){
        ll x=q.top();
        if(tmp<x)break;
        q.pop();
        tmp-=x;
        res++;
        ans=max(ans,res+2*(tmp/(a[1].x+a[1].y))+((tmp%(a[1].x+a[1].y)>=a[1].x)));
    }
    printf("%lld\n",ans);
    return 0;
}