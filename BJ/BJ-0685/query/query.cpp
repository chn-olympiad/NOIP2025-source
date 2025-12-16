#include <bits/stdc++.h>
using namespace std;
int n;
int a[50005];
long long sum[50005];
long long st[50005][17];
int logg[50005];
void init(){
    for(int i = 1; i <= n; i++) st[i][0] = sum[i];
    for(int j = 1; j <= 16; j++){
        for(int i = 1; i <= n; i++) st[i][j] = max(st[i][j-1],st[i + (1 << (j-1))][j-1]);
    }
}
int ask(int l,int r){
    int tmp = logg[r - l + 1];
    return max(st[l][tmp],st[r - (1 << tmp) + 1][tmp]);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    logg[1] = 0;
    for(int i = 2; i <= 50000; i++) logg[i] = logg[i/2] + 1;
    scanf("%d",&n);
    for(int i = 1; i <= n; i++) scanf("%d",&a[i]);
    sum[0] = 0;
    for(int i = 1; i <= n; i++) sum[i] = sum[i-1] + a[i];
    init();
    int q; scanf("%d",&q);
    while(q--){
        int l,r; scanf("%d%d",&l,&r);
        unsigned long long ans = 0;
        for(unsigned long long i = 1; i <= n; i++){
            long long maxn = -1e15;
            for(int j = 1; j <= i; j++) {
                int zuo = j + l - 1,you = j + r - 1;
                if(you < i) continue;
                zuo = max(zuo,(int)i);
                zuo = min(zuo,n);
                you = min(you,n);
                maxn = max(maxn,ask(zuo,you) - sum[j-1]);
                //cerr << maxn << endl;
            }
            ans = ans ^ ((unsigned long long)maxn * i);
        }
        printf("%llu\n",ans);
    }
    return 0;
}