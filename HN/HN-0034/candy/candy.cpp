#include<bits/stdc++.h>
#define int long long
#define f(i , l , r) for(int i = l;i <= r;i ++)
#define d(i , l , r) for(int i = r;i >= l;i --)
#define lowbit(x) ((x)&-(x))
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
using namespace std;
const int N = 2e5 + 10;
int n , a[N] , b[N] , m;
signed main(){
	fre("candy");
    cin >> n >> m;
    int minn = 1e18;
    f(i  ,1 , n)cin >> a[i] >> b[i] , b[i] += a[i] , minn = min(minn , b[i]);
    sort(a + 1 , a + 1 + n);
    f(i , 1 , n)a[i] += a[i-1];
    int ans = 0;
    for(int i = 0;i <= n;i ++){
        if(m >= a[i])ans = max((m - a[i]) / minn * 2 + i , ans);
    }
    cout << ans << "\n";
}
