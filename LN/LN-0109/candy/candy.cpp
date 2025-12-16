#include <bits/stdc++.h>

using namespace std;
#define int long long
const int N = 1e5+5, M = 1e4+5;
inline int read(){
    int x = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch == '-')f = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = (x<<3)+(x<<1)+ch-'0';
        ch = getchar();
    }
    return x*f;
}
struct tang{
    int ji, ou;
}a[N];
int n,m;
int dp[M];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    n = read(), m =read();
    //cout << n << " " << m << endl;
    for(int i = 1; i <= n; i++)a[i].ji=read(), a[i].ou=read();
    memset(dp, 0xc0, sizeof(dp));
    //for(int i = 1; i <= m; i++)dp[i] = -1e9;
    dp[0] = 0;
    for(int i = 1; i <= n; i++){
        int cnt[M]={};
        for(int j = min(a[i].ji,a[i].ou); j <= m; j++){

            if(j-a[i].ou>=0){
                if(cnt[j-a[i].ou]&1){
                    if(dp[j] > dp[j-a[i].ou]+1)continue;
                    else{
                        dp[j] = dp[j-a[i].ou]+1;
                        cnt[j]=cnt[j-a[i].ou]+1;
                    }
                }
            }
            if(j-a[i].ji>=0){
                if(cnt[j-a[i].ji]%2==0){
                    if(dp[j] >dp[j-a[i].ji]+1)continue;
                    else{
                        dp[j] = dp[j-a[i].ji]+1;
                        cnt[j]=cnt[j-a[i].ji]+1;
                    }
                }
            }

            //cout << j <<  " " << dp[j] << endl;
        }
    }
    int maxn = 0xc0c0c0c0c0c0c0c0;
    for(int i = 1; i <= m; i++)maxn = max(maxn, dp[i]);
    printf("%lld", maxn);
    //cout << dp[m];

    return 0;
}
/*3 15
1 9
2 17
2 18*/

/*
#include <bits/stdc++.h>

using namespace std;
//#define int long long
const int N = 1e5+5, M = 1e4+5;
inline int read(){
    int x = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch == '-')f = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = (x<<3)+(x<<1)+ch-'0';
        ch = getchar();
    }
    return x*f;
}
struct tang{
    int ji, ou;
}a[N];
int n,m;
int dp[M];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    n = read(), m =read();
    //cout << n << " " << m << endl;
    for(int i = 1; i <= n; i++)a[i].ji=read(), a[i].ou=read();
    memset(dp, 0xc0, sizeof(dp));
    //for(int i = 1; i <= m; i++)dp[i] = -1e9;
    dp[0] = 0;
    for(int i = 1; i <= n; i++){
        for(int j = a[i].ji; j <= m; j++){
            dp[j] = max(dp[j], dp[j-a[i].ji]+1);
        }
    }
    printf("%lld", dp[m]);
    //cout << dp[m];

    return 0;
}
*/
