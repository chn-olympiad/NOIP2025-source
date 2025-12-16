/*
candy
非常熟悉的题目。
认为是一个多重背包，每种物品存在两种可能：
+ 重量 $x+y$，价值 $2$，无限个。
+ 重量 $x$，价值 $1$，仅一个。
注意到同种价值的我们必然选择重量最小的，所以第一种情况的物品我们特殊处理一下。
对于第二种情况，若 $x\ge\dfrac{\max\{x+y\}}{2}$，则是不劣的，会优先选择，那么将所有上述物品排序之后贪心即可。
一些 corner：有可能我们最后剩下的钱不够买价值为 $2$ 的物品，可能扔掉最后一个选择的物品来更换选择。
*/
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int N=1e5+5;
ll x[N],y[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	scanf("%d%lld",&n,&m);
	ll mn=LLONG_MAX;
	for(int i=1;i<=n;i++)scanf("%lld%lld",x+i,y+i),mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	int p=1;
	ll ans=0;
	for(;p<=n;p++)
	{
		if(x[p]>mn/2)break;
		if(x[p]>m)break;
		ans++,m-=x[p];
	}
	ans+=(m/mn)*2;
	m%=mn;
	if((m+x[p-1]>=mn)||p<=n&&m>=x[p])ans++;// 退掉最后一个，换成两个，或剩下的钱还够买一个。
	printf("%lld\n",ans);
	return 0;
}