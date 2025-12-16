#include <bits/stdc++.h>
using namespace std;
struct CD{
    int id;
    int a;
    int w;
    float aw;
} cd[5002];
const int MOD=998244353;
int n,m,c,t;
int f[10002];//f[i]---max sum.a that i yuan could buy
bool cmp(CD x,CD y){
    if (x.aw == y.aw){
        if (x.a == y.a)
            return x.id < y.id;
        else
            return x.a > y.a;
    }
    else
        return x.aw > y.aw;
}
bool rc(CD x,CD y){
    return x.id<y.id;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while(t--){
        long long ans=0;
        memset(cd,0,sizeof(cd));
        cin >> n >> m;
        for (int i = 1 ; i <= n ; i++){
            cd[i].id = i;
            cin >> cd[i].a;
        }
        //------------------------------special-A
        if ((cd[1].a == cd[2].a) && (cd[1].a == cd[n/2].a) && (cd[1].a == cd[n].a)){
            ans = 1;
            for( int i = 1 ; i <= n ; i++){
                ans *= 2;
                ans %= MOD;
            }
            cout << ans << endl;
            return 0;
        }
        //---------------------------normal process
        int m1=m;
        for (int i = 0 ; i < (1<<n) ; i++){
            m=m1;
            sort(cd+1,cd+n+1,rc);
            for (int j = 1 ; j <= n;j ++){
                cd[j].w = ((i>>(j-1))&1) + 1;
                cd[j].aw = (float)cd[j].a / cd[j].w;
            }
            //---------------------------acctually max (f[m])
            memset(f,0,sizeof(f));
            for(int k = 1;k <= n;k++){
                for(int j=m;j>=cd[k].w;j--){
                    f[j]=max(f[j],f[j-cd[k].w]+cd[k].a);
                }
            }
            //----------------------------R's max (sum)
            long long sum=0;
            sort(cd + 1, cd + n + 1, cmp);
            for(int j = 1; j <= n; j++){
                if(m >= cd[j].w){
                    m -= cd[j].w;
                    sum += cd[j].a;
                }
            }
            //---------------------------if R could buy the acctually max (f[m])
            //cout<<"s:"<<sum<<" f:"<<f[m1]<<endl;
            if(sum == f[m1]){
                ans++;
                ans%=MOD;
            }
        }
        cout<<"!!ans:"<<ans<<endl;
    }
    return 0;
}
