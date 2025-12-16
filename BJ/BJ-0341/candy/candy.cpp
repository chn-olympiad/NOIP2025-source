#include <bits/stdc++.h>
using namespace std;
using ill = long long;
const int N = 1e5+5;
int n;
ill m;
struct Node{
    ill x,y;
    bool operator<(const Node &op) const{
        return x < op.x;
    }
}a[N];
ill ans,m0,res,cnt;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
        scanf("%lld%lld",&a[i].x,&a[i].y);
    sort(a+1,a+n+1);
    int t = 1;
    for(int i=2;i<=n;i++)
        if((a[i].x + a[i].y) < (a[t].x + a[t].y))
            t = i;
    ans = (m / (a[t].x + a[t].y));
    ans <<= 1ll;
    for(int i=1;i<=n;i++){
        cnt += a[i].x;
        m0 = m - cnt;
        if(m0 < 0)
            continue;
        res = (m0 / (a[t].x + a[t].y));
        res <<= 1ll;
        res += i;
        ans = max(ans,res);
    }
    printf("%lld\n",ans);
    return 0;
}
