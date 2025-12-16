#include <bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N=1e5+5;
int n;
ll m,ans;
struct candy{
    int x,y;
}a[N];
bool cmp(candy a,candy b){
    if(a.x+a.y==b.x+b.y) return a.x<b.x;
    return a.x+a.y<b.x+b.y;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1; i<=n; i++) scanf("%d%d",&a[i].x,&a[i].y);
    sort(a+1,a+n+1,cmp);
    for(int i=1; i<=n; i++){
        ll num=m/(a[i].x+a[i].y);
        m-=num*(a[i].x+a[i].y);
        ans+=2*num;
    }
    priority_queue<int,vector<int>,greater<int>> q;
    for(int i=1; i<=n; i++) q.push(a[i].x);
    while(!q.empty()){
        if(q.top()<=m){
            m-=q.top();
            ans++;
            q.pop();
        }
        else break;
    }
    printf("%lld\n",ans);
    return 0;
}
