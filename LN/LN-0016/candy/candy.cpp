#include <cstdio>
#include <algorithm>
#include <queue>
#include <vector>
#define ll long long
using namespace std;
ll z[100005],x[100005];
bool cmp1(ll a,ll b){
    return a<b;
}
int n;
ll m;
priority_queue<int,vector<int>,greater<int> > pq;
ll ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x[i],&z[i]);
        z[i]+=x[i];
    }
    sort(z+1,z+n+1,cmp1);
    sort(x+1,x+n+1,cmp1);
    int wz=1;
    for(;wz<=n;wz++){
        if(x[wz]*2<=z[1] && m>x[wz]){
            ans++;
            m-=x[wz];
            pq.push(z[1]-x[wz]);
        }
        else{
            break;
        }
    }
    for(;wz<=n;wz++){
        pq.push(x[wz]);
    }
    ans+=m/z[1]*2;
    m-=z[1]*(m/z[1]);
    int tmp=pq.top();
    if(m-tmp>=0){
        ans++;
    }
    printf("%lld",ans);
    return 0;
}
/*
while(pq.size()>=1){
            int tmp1=pq.top();
            if(m+tmp1-z[i]>=0){
                pq.pop();
                ans--;
                m+=tmp1;
                ans+=2;
                m-=z[i];
            }
            else{
                break;
            }
        }
*/