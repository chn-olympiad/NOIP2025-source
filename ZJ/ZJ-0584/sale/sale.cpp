#include<bits/stdc++.h>
#define int long long
using namespace std;
const unsigned P = 998244353,N = 5005;
int n,c,t,ans,m,a[N],book[N],dp[N];
struct g{
	int x,id,w;
	double v;
}b[N];
bool cmp(g x,g y)
{
	if(x.v == y.v && x.x == y.x) return x.id < y.id;
	else if(x.v == y.v)	return x.x > y.x; 
	else return x.v > y.v;
}
bool check()
{
	for(int i = 1;i <= n;i++){
		b[i].x = a[i];
		b[i].w = book[i];
		b[i].id = i;
		b[i].v = b[i].x * 1.0 / b[i].w;
	} 
	sort(b + 1,b + n + 1,cmp);
	int va = m,sum1 = 0;
	for(int i = 1;i <= n;i++)
		if(b[i].w <= va) va -= b[i].w,sum1 += b[i].x;
	for(int i = 1;i <= m;i++) dp[i] = 0;
	for(int i = 1;i <= n;i++)
		for(int j = m;j >= b[i].w;j--) dp[j] = max(dp[j],dp[j - b[i].w] + b[i].x);
	if(dp[m] == sum1) return 1;
	else return 0;
}
void dfs(int k)
{
	if(k == n + 1){
		if(check()) ans++;
		return;
	}
	book[k] = 1;
	dfs(k + 1);
	book[k] = 2;
	dfs(k + 1);
}
int f(int x)
{
	int s = 1;
	while(x--) s *= 2,s %= P;
	return s;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios :: sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++) cin >> a[i];
		ans = 0;
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
} 

/*
感谢众多小伙伴们在机房中给予我的陪伴与帮助
没有你们 我很可能走不到今天这个赛场上
特别感谢你们 l*z z*j z*h w*z z*t s*m g*h c*z
*/ 
