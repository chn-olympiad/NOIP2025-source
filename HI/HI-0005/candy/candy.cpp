#include<bits/stdc++.h>
#define afor(i,x,y) for(int i=(x);i<=(y);i++)
#define bfor(i,x,y) for(int i=(x);i>=(y);i--)
using namespace std;
typedef long long ll;
constexpr int N=2e5+10;
int n,mn=2e9,x[N],y[N];
ll m;
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    afor(i,1,n) {
        scanf("%d%d",&x[i],&y[i]);
        mn=min(mn,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    ll sum=0,ans=(m/mn)*2;
    afor(i,1,n) {
        sum+=x[i];
        if(sum>m) break;
        ans=max(ans,i+((m-sum)/mn)*2);
    }
    printf("%lld",ans);
    return 0;
}