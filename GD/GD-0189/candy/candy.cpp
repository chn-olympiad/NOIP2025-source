#include<bits/stdc++.h>
using namespace std;
#define lowbit(x) (x&-x)
#define N 100010
#define ll long long
#define ull unsigned long long
int n;ll m,ans;
ll a[N],b[N],s[N];
ll d[N];// 买多少只买一个糖 
ll smin = 0x3f3f3f3f3f3f3f3fll;

int main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;++i)cin >> a[i] >> b[i],s[i] = a[i] + b[i],smin = min(s[i],smin);
	sort(a+1,a+n+1);for(int i = 1;i <= n;++i)d[i] = d[i-1] + a[i];
	for(int i = 0;i <= n;++i){
		if(m < d[i])break;
		ans = max(i + (m - d[i])/smin*2,ans);
	}
	cout << ans;
	return 0;
} 
