#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define f first
#define s second
#define mkp(x,y) make_pair(x,y)
using namespace std;
struct ll{
    int x,y;
    bool operator<(const ll &a)const{
        return x+y<a.x+a.y;
    }
}a[100010];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m,ans=0,sum=0,cnt=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }sort(a+1,a+n+1);
    priority_queue<int,vector<int>,greater<int>>q;
    for(int i=1;i<=n;i++){
        q.push(a[i].x);
    }ans=m/(a[1].x+a[1].y)*2;
    while(!q.empty()){
        sum+=q.top(),cnt++;
        q.pop();
        ans=max(ans,(m-sum)/(a[1].x+a[1].y)*2+cnt);
    }cout<<ans<<endl;
    return 0;
}
