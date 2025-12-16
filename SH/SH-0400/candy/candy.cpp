/*
就是现在有n种能无限次的，还有n种只能买一次的 
只能用一次的价值为1，能用无限次的价值为2 

显然无限次的只会用一个(消耗最小的)，直接放最后计算 
现在是价值统一为1的01背包问题，枚举前缀即可 
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
ifstream fin("candy.in");
ofstream fout("candy.out");
const int maxn=1e5+5,inf=1e18+5;
int n,m,mn=inf,x[maxn],y[maxn];
signed main() {
	fin>>n>>m;
	for(int i=1;i<=n;i++) {
		fin>>x[i]>>y[i];
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	int sum=0,ans=0;
	for(int i=0;i<=n;i++) {
		sum+=x[i];
		if(sum>m)  break;
		ans=max(ans,i+(m-sum)/mn*2);
	}
	fout<<ans; return 0;
}
