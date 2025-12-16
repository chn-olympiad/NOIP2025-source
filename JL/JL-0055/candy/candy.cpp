#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e3+5;
const int M = 1e7+5;
int n,m,a[N],b[N],dp[M][N];
int c[M],v[M],cnt;
void add(int x,int y){
    //printf("%lld %lld\n",x,y);
    c[++cnt] = x;v[cnt] = y;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i = 1;i <= n;i++){scanf("%lld%lld",&a[i],&b[i]);}
    if(n==1){printf("%lld",m/a[1]);}
    else{
        cnt = 0;
        for(int i = 1;i <= n;i++){
            int maxn = m/a[i];
            //printf("%lld\n",maxn);
            for(int j = 0;;j++){
                if(maxn<(1<<j)){
                    add(maxn*a[i],maxn);
                    break;
                }else{
                    add((1<<j)*a[i],(1<<j));
                    maxn -= (1<<j);
                }
            }
        }
        //printf("%lld\n",cnt);
        for(int i = 1;i <= cnt;i++){
            for(int j = 0;j <= m;j++){
                if(j-c[i]>=0){
                    dp[i][j] = max(dp[i-1][j],dp[i-1][j-c[i]]+v[i]);
                }else{
                    dp[i][j] = dp[i-1][j];
                }
            }
        }
        printf("%lld",dp[cnt][m]);
    }
    return 0;
}