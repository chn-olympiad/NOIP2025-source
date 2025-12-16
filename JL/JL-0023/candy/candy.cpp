#define dps 799
#define I dryer
#include<iostream>
#include<cstring>
#include<algorithm>
#include<cstdio>
using namespace std;
#define int long long
const int N = 3005000;
int a[N], b[N], s[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int n, m; cin >> n >> m;
    int minn = 2345678912435676;
    for(int i = 1; i <= n; ++ i) cin >> a[i] >> b[i], minn = min(minn, a[i] + b[i]);
    sort(a+1,a+1+n);
    int maxn = 0;
    for(int i = 1; i <= n; ++ i) s[i] = s[i-1] + a[i];
    for(int i = 0; i <= n; ++ i){
        int tmp = i + (m - s[i]) / minn * 2;
        maxn = max(maxn, tmp);
    }
    cout << maxn << endl;
	return 0;
}
