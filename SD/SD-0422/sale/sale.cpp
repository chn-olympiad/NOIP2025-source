#include<cstdio>
#include <iostream>
#include <algorithm>
using namespace std;
const int Mod = 998244353;
int n,m,a[5050],c,T,ma,s[5010],dp[5010][5010];
long longs[5050],id,ans;
struct node{
	int val,id;
	double w,c;
}t[5050],p[5050];
inline int read(){
	int x = 0;
	char ch = getchar();
	while(!isdigit(ch))ch = getchar();
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar();
	}
	return x;
}
bool cmp(node &x , node &y){
	if(x.c != y.c)return x.c > y.c;
	if(x.val != y.val)return x.val > y.val;
	return x.id < y.id; 
}
bool check(){
	long long res = 0,f = m;
	for(int i = 1 ; i <= n ;i ++)
		p[i] = t[i];
	sort(t + 1 , t + n + 1 ,cmp);
	for(int i = 1; i <= n ; i ++){
		if(f >= t[i].w)
			f -= t[i].w , res += t[i].val; 
	}//按照小R方案的原价 
	for(int i = 1; i <= n; i ++)	
		for(int j = 0; j <= m; j ++)
			dp[i][j] = -1e9;
	for(int i = 1; i <= n; i ++){
		for(int j = m; j >= t[i].w ; j --)
			dp[i][j]=max(dp[i - 1][j],dp[i - 1][j - int(t[i].w)] + t[i].val);
	}//按照正常方案的最大原价 
//	cout << res << " " << dp[n][m] << "\n";
	for(int i = 1; i <= n;i ++)
		t[i] = p[i];
	if(res == dp[n][m])
		return true;
	else 
		return false;
}
void dfs(int x){
	if(x == n + 1){
//		for(int i = 1; i <= n;i ++){
//			cout << t[i].w << " " ;
//		}
//		cout << "\n"; 
		if(check()){
			ans ++;
			if(ans == Mod)
				ans = 0;
		}
		return ;
	}
	t[x].id = x;
	t[x].val = a[x];
	t[x].w = 1;
	t[x].c = t[x].val;
	dfs(x + 1);
	t[x].id = x;
	t[x].w = 2;
	t[x].c = (double)t[x].val / 2.00;
	t[x].val = a[x];
	dfs(x + 1); 
	return ;
}
int ok1=0;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	c = read() , T = read();
	while(T --){
		ok1 = 0;
		id = 0 ;
		ans = 0;
		n = read() , m = read();
		for(int i = 1; i <= n; i ++)
			a[i] = read();
		dfs(1);
		cout << ans << "\n" ;
	}
	return 0;
} 
