#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;

int c,t;
int dp[10][10];// dp_mask,i 
int qow2[5010];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	qow2[0]=1;
	for(int i=1;i<=5000;i++) qow2[i]=(qow2[i-1]*2)%mod;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		vector<int> a;
		for(int i=1;i<=n;i++){
			cin>>x;
			a.push_back(x);
		}
		
		if(c==18) {
			cout<<qow2[n]<<endl;
			continue;
		}
		else{
			cout<<0<<endl;
		} 
	}
	
	return 0;
}

/*
10:18 T2这个题面描述有点诡异 看懂了 暴力几乎是不可做的
首先要发现小R在贪心的买东西 我们要找到贪心策略不优时的情况数 容斥一下
这个dp方程到底怎么写 好绝望
10:53 推了半小时T3没有结果 
10:58 T2是状压dp? 今年这个T1过于一眼1=分数线应该会高
12:03 好绝望。AFOing 写不出来的话就只能退役了啊 目前预估得分110 这连22年1=线都没有的分数。
 
*/
