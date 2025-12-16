#include<bits/stdc++.h>
using namespace std;
/*我要上noip迷惑行为QAQ
eofeofeofoeofeofeofeofeofeofeofeofeofeofeofeofeofeofeo
（在键盘上翻滚）
sale
性价比有两种情况1 2
可能有小数……全乘个2好了(记得除以2QAQ
m元钱，性价比排序，能买就买
性价比相同优先原价高的，都相同编号小的
输出方案数
暴力枚举（划
0 1
3 2
1 3 5
*/
#define mod 998244353
#define N 5005
#define int long long
#define endl '\n'
int T[N],ans,n,m,c,t;
pair<int,int>ma;
int Q[N];
pair<int,int>R[N];
int dp[N];

void dfs(int now) { //暴力QAQ
	if(now>=n) {
		int m1=m,k=0;//按两倍算
		for(int i=0; i<n; i++) {
			if(Q[i]==0)R[i].first=T[i]*2,R[i].second=T[i];
			else R[i].first=T[i],R[i].second=T[i];
		}
		sort(R,R+n);
		int w=-1;
		for(int i=n-1; i>=0; i--) {//按照性价比购买
			if(m1>R[i].first/R[i].second) {
				if(w==-1)w=R[i].second;
				m1-=R[i].first/R[i].second;
				k+=R[i].second;
			}
		}
//		cout<<"K: "<<k<<endl;
		for(int i=n-1; i>=0; i--) { //枚举物品
			if(T[i]==w) {//一次性判重
				w=-1;
				continue;
			}
			for(int j=m1; j>0; j--) {//判断价格
				dp[j]=dp[j-Q[i]+1]+T[i];
			}
		}
		if(dp[m1]<=k)ans=(ans+1)%mod;
		return;
	}
	Q[now]=1;
	dfs(now+1);
	Q[now]=0;
	dfs(now+1);
}
signed main() {
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>n>>m;
		ans=0;
		for(int i=0; i<n; i++) {
			cin>>T[i];
//			if(T[i]>ma.first)
//				ma.first=T[i],ma.second=1;
//			if(T[i]==ma.first)ma.second++;
		}
		dfs(0);
		cout<<ans<<endl;
	}

	return 0;
}
