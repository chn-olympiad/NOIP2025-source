#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<LL,LL> PII;

const int N = 1e5 + 5;
LL n,m,g[N],p[N];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);

    for(int i = 1;i <= n;i++){
        LL x,y;
        scanf("%lld %lld",&x,&y);
        g[i] = x;
        p[i] = x + y;
    }
    sort(p + 1,p + n + 1);
    sort(g + 1,g + n + 1);
    LL t = p[1];
    LL res = 0;

    int idx = 0;
    LL sum = 0;
    while(sum <= m){
        LL cnt = idx + (m - sum) / t * 2;
        res = max(cnt,res);
        idx ++;
        sum += g[idx];
    }

    printf("%lld",res);




    return 0;
}