#include<algorithm>
#include<iostream>
#include<utility>
#include<queue>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> PII;
const int N=1e5+5;
ll n,m,tm,ans,ans1;
struct node {
    ll x,y;
}a[N];
bool cmp1(const node &a,const node &b){
    return a.x+a.y<b.x+b.y;
}
priority_queue<PII,vector<PII>,greater<PII>> q;
int main(){
    //sample 4 16->15
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for (int i=1;i<=n;i++)
        scanf("%lld%lld",&a[i].x,&a[i].y);
    sort(a+1,a+n+1,cmp1);
    for (int i=2;i<=n;i++)
        q.push(make_pair(a[i].x,i));
    tm=m;
    while (!q.empty()&&(tm>=q.top().first)&&(max(a[1].x,a[1].y))>=q.top().first){
        ll w=q.top().first;
        ll i=q.top().second;
        q.pop();
        ans++,tm-=w;
        if (w==a[i].x) q.push(make_pair(a[i].y,i));
        else q.push(make_pair(a[i].x,i));
    }
    ans+=tm/(a[1].x+a[1].y)*2;
    tm-=(tm/(a[1].x+a[1].y))*(a[1].x+a[1].y);	
    while (!q.empty()) q.pop();
    for (int i=1;i<=n;i++)
        q.push(make_pair(a[i].x,i)); 
    ans1+=m/(a[1].x+a[1].y)*2;
    m-=(m/(a[1].x+a[1].y))*(a[1].x+a[1].y);
    while (!q.empty()&&(m>=q.top().first)&&(max(a[1].x,a[1].y))>=q.top().first){
        ll w=q.top().first;
        ll i=q.top().second;
        q.pop();
        ans1++,m-=w;
        if (w==a[i].x) q.push(make_pair(a[i].y,i));
        else q.push(make_pair(a[i].x,i));
    }
    printf("%lld\n",max(ans,ans1));
    return 0;
}
