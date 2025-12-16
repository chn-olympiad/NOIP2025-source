#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;
typedef long long ll;

const int N=5e3+10;
const int M=1e4+10;
const int mod=998244353;
int c,T,n,m;
ll a[N];

namespace BF{
	int money=0;
	ll w[11];
	struct node{
		ll val,w,id;
		bool operator < (const node &other) const {
			if((double)val / (double)w != (double)other.val / (double)other.w){
				return (double)val / (double)w > (double)other.val / (double)other.w;
			}
			else if(val != other.val) return val > other.val;
			else return id < other.id;
		}
	}candy[11];
	
	ll dp[M];
	
	ll ans1=0,ans2=0,cnt=0;
	
	void calc(){
		for(int i=1;i<=n;i++){
			candy[i].val = a[i], candy[i].w = w[i], candy[i].id = i;
		} 
		
		sort(candy+1,candy+n+1);
		
		ans1=0, ans2=0;
		money = m;
		
		for(int i=1;i<=n;i++){
			if(money >= candy[i].w){
				ans1 += candy[i].val;
				money -= candy[i].w;
			} 
		}
		
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=candy[i].w;j--){
				dp[j] = max(dp[j], dp[j-candy[i].w] + candy[i].val);
			}
		}
		
		for(int j=0;j<=m;j++) ans2 = max(ans2, dp[j]);
		
		cnt = (cnt + (ans1==ans2)) %mod;
	}
	
	void dfs(int loc){
		if(loc > n){
			calc();
			return;
		}
		
		for(int i=1;i<=2;i++){
			w[loc]=i;
			dfs(loc+1);
		}
	}
	
	void main(){
		cnt=0;
		dfs(1);
		cout<<cnt<<'\n';
	}
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n<=10) BF::main();
		else cout<<0<<'\n';
	}
	
	return 0;
}
