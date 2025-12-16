#include <bits/stdc++.h>

#define ll long long
#define modd 998244353

using namespace std;

int a[114514];
short b[114514];

int main()
{
    //freopen("candy.in","r",stdin);
    //freopen("candy.out","w",stdout);
    cin.tie(0);cout.tie(0);
    cin.sync_with_stdio(false);cout.sync_with_stdio(false);
    int c,t;
    cin >> c >> t;
    while (t--){
        ll n,m;
        cin >> n >> m;
        memset(a,0,(n+10) * sizeof(int));
        memset(b,0,(n+10) * sizeof(short));
        for (int i = 1; i <= n; i++){
            cin >> a[i];
        }
        sort(a+1,a+n+1);
        bool flag = 0;
        while (true){
            b[n]++;
            int i = n;
            while (b[i] == 2){
                b[i] = 0;
                b[i--]++;
            }
            if (b[0] = 1)break;
        }
    }
    return 0;
}
