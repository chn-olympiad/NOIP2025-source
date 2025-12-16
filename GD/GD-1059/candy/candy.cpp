#include<bits/stdc++.h>
#define N 100005
using namespace std;
int n;
long long m;
priority_queue<int>pq;
long long minn;
long long ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    minn=0x3f3f3f3f3f3f3f3fll;
    for(int i=1;i<=n;i++){
        long long x,y;
        scanf("%lld%lld",&x,&y);
        pq.push(-x);
        minn=min(minn,x+y);
    }
    ans=m/minn*2;
    for(int i=1;i<=n;i++){
        m+=pq.top();
        pq.pop();
        ans=max(ans,(m/minn)*2+i);
    }
    printf("%lld\n",ans);
}