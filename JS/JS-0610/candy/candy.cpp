#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
priority_queue<int,vector<int>,less<int> >q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    int minz=LLONG_MAX,sum=0;
    for(int i=1;i<=n;i++){
        int x,y;
        scanf("%lld%lld",&x,&y);
        minz=min(minz,x+y);
        sum+=x;
        q.push(x);
    }
    int ans=0;
    for(int i=n;i>=0;i--){
        int x=(m-sum)/minz;
        ans=max(ans,x*2+i);
        sum-=q.top();
        q.pop();
    }
    printf("%lld\n",ans);
    return 0;
}
