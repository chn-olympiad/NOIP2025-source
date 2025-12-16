#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
const int N=1e5+5;
i64 n,m,cnt,ans;
struct qwq{
    i64 x,y;
}a[N];
priority_queue<pair<int,int> >q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,[](qwq x,qwq y){
        if(x.x+x.y!=y.x+y.y)return x.x+x.y<y.x+y.y;
        return x.x<y.x;
    });
    ans=2*(m/(a[1].x+a[1].y))+(m%(a[1].x+a[1].y)>=a[1].x);
    for(int i=2;i<=n;i++)q.push({-a[i].x,-a[i].y});
    while(!q.empty()){
        pair<int,int> u=q.top();q.pop();
        m+=u.first;if(m<0)break;
        //cerr<<cnt<<' '<<2*(m/(a[1].x+a[1].y))<<' '<<(m%(a[1].x+a[1].y)>=a[1].x)<<'\n';
        cnt++;ans=max(ans,cnt+2*(m/(a[1].x+a[1].y))+(m%(a[1].x+a[1].y)>=a[1].x));
        if(u.second)q.push({u.second,0});
    }cout<<ans<<endl;
}