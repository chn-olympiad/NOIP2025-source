#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define sdn cout
const int N = 5e4 + 10;
const ll MOD = 998244353; 
int n,T,m,x;
ll dp[2][N],ans;
struct node{
	int v,id;
	bool operator <(const node &p)const{
		return v > p.v;
	}
}a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>T>>T;
	while(T--){
		cin>>n>>m;int k = 2*n;
		memset(dp,0,sizeof(dp));
		x = 0;dp[0][0] = 1;
		for(int i = 1;i <= n;i ++)  cin>>a[i].v,a[i].id = i;
		sort(a+1,a+1+n);
		for(int i = 1;i <= n;i ++){
			//for(int j = 0;j < i-1;j ++)  dp[x][j] = dp[x^1][j];
			for(int j = 0;j <= k;j ++)  dp[x^1][j] = 0;
			for(int j = i-1;j < k;j ++){
				dp[x^1][j+1] = (dp[x^1][j+1] + dp[x][j])%MOD;
				if(j >= m || j+2 <= m || (double)a[j-i+2].v/2 >= (double)a[j-i+3].v || a[j-i+2].v == a[j-i+3].v)   dp[x^1][j+2] = (dp[x^1][j+2] + dp[x][j])%MOD;
			}
			x^=1;
		}
		ans = 0;
		for(int i = m;i <= k;i ++){
			ans = (ans + dp[x][i])%MOD;
		}
		sdn<<ans<<endl;
	}
}/*
0 1
5 5
4 3 1 1 2
*/
