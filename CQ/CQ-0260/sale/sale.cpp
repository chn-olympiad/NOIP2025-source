#include <bits/stdc++.h>
#define int long long
#define mod 998244353
#define maxn 50005
#define mp(x,y) make_pair(x,y)
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
int c,T,n,m,a[maxn],ans;
int pre1[maxn],pre2[maxn],cnt1,cnt2;
pii p[maxn];
bitset<maxn> vis;
int ksm(int x,int y){
	int ans = 1;
	while (y){
		if (y&1) ans = ans*x%mod;
		x = x*x%mod,y >>= 1;
	}
	return ans;
}
int real(){
	for (int i = 1;i <= n;i++) p[i] = {a[i],vis[i]+1};
	sort(p+1,p+n+1,[](pii a,pii b){
		return mp(a.fi*b.se,a.fi) > mp(b.fi*a.se,b.fi);
	});
	int ans = 0,tmp = m;
	for (int i = 1;i <= n;i++)
		if (tmp >= p[i].se) ans += p[i].fi,tmp -= p[i].se;
	return ans;
}
int best(){
	cnt1 = cnt2 = 0;
	for (int i = 1;i <= n;i++){
		if (vis[i]) pre2[cnt2+1] = pre2[cnt2]+a[i],cnt2++;
		else pre1[cnt1+1] = pre1[cnt1]+a[i],cnt1++;
	}
	int ans = pre2[min(cnt2,m/2)];
	for (int i = 1;i <= min(m,cnt1);i++)
		ans = max(ans,pre1[i]+pre2[min(cnt2,(m-i)/2)]);
	return ans;
}
void dfs(int x){
	if (x > n){
		if (real() == best()) ans++;
	}else{
		vis[x] = 0,dfs(x+1);
		vis[x] = 1,dfs(x+1);
	}
}
void planB(){
	int ans = 0;
	for (int i = 2;i <= n;i++){
		if (a[1] < 2*a[i]) ans = (ans+1)%mod;
		for (int j = i+1;j <= n;j++)
			if (a[i]+a[j] < a[1] && a[1] < 2*a[i])
				ans = (ans+ksm(2,n-j))%mod;
	}
		
	cout << (ksm(2,n)-ans+mod)%mod << "\n";
}
signed main(){
	#ifndef LOCAL
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	#endif
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while (T--){
		cin >> n >> m,ans = 0;
		for (int i = 1;i <= n;i++) cin >> a[i];
		sort(a+1,a+n+1),reverse(a+1,a+n+1);
		if (c == 18) cout << ksm(2,n) << "\n";
		else if (c <= 5){
			dfs(1),cout << ans << "\n";
			continue;
		}else planB();
		
	}
	return 0;
}
/*
//freopen 
兄弟__一下，我就__两下。
兄弟__两下，我就__四下。 
兄弟__四下，我就__八下。 
兄弟__八下，我就__十六下。 
兄弟__十六下，我就__三十二下。 
兄弟__三十二下，我就__六十四下。 
兄弟__六十四下，我就__一百二十八下。 
兄弟__一百二十八下，我就__二百五十六下。 
兄弟__二百五十六下，我就__五百一十二下。 
兄弟__五百一十二下，我就__一千零二十四下。 
兄弟__一千零二十四下，我就__二千零四十八下。 
兄弟__二千零四十八下，我就__四千零九十六下。 
兄弟__四千零九十六下，我就__八千一百九十二下。
兄弟__八千一百九十二下，我就__一万六千三百八十四下。
兄弟__一万六千三百八十四下，我就__三万二千七百六十八下。
兄弟__三万二千七百六十八下，我就__六万五千五百三十六下。
兄弟__六万五千五百三十六下，我就__十三万一千零七十二下。
兄弟__十三万一千零七十二下，我就__二十六万二千一百四十四下。 
兄弟__二十六万二千一百四十四下，我就__五十二万四千二百八十八下。 
兄弟__五十二万四千二百八十八下，我就__一百零四万八千五百七十六下。 
兄弟__一百零四万八千五百七十六下，我就__二百零九万七千一百五十二下。 
兄弟__二百零九万七千一百五十二下，我就__四百一十九万四千三百零四下。 
兄弟__四百一十九万四千三百零四下，我就__八百三十八万八千六百零八下。 
兄弟__八百三十八万八千六百零八下，我就__一千六百七十七万七千二百一十六下。 
兄弟__一千六百七十七万七千二百一十六下，我就__三千三百五十五万四千四百三十二下。 
兄弟__三千三百五十五万四千四百三十二下，我就__六千七百一十万零八千八百六十四下。 
兄弟__六千七百一十万零八千八百六十四下，我就__一亿三千四百二十一万七千七百二十八下。 
兄弟__一亿三千四百二十一万七千七百二十八下，我就__二亿六千八百四十三万五千四百五十六下。 
兄弟__二亿六千八百四十三万五千四百五十六下，我就__五十三亿六千八百七十万零八千九百一十二下。
兄弟__五十三亿六千八百七十万零八千九百一十二下，我就__十亿零七千三百七十四万一千八百二十四下。
兄弟__十亿零七千三百七十四万一千八百二十四下，我就__二十一亿四千七百四十八万三千六百四十八下。
*/
