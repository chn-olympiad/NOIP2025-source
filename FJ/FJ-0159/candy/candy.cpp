#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
//线性逆元: 
//res[i] = (p-p/i)*res[p%i]%p; 
//tarjan:
//low[u] = min(low[u],low[v]) (子节点)
//low[u] = min(low[u],dfn[v]) (非子节点(且非父节点))
//割点:存在子节点v,low[v]>=dfn[u] ,需特判根节点的子树个数(非子节点个数),若>=2则为割点 
//割边:存在子节点v,low[v]>dfn[u] (v,u) 
/*
思路:
将糖果的两种价格改成无限个(x+y/2)的糖果和1个(x)的糖果
所有价格*2避免浮点数
贪心求解 
*/ 
const int MAXN = 1e5+5;
struct Candy{
	bool once;
	long long cost;
};
bool cmp (Candy x,Candy y){
	return x.cost<y.cost;
}
long long n,m,ans;
Candy c[MAXN*2];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	m*=2;//将所有钱翻倍解决小数问题 
	for(int i = 1;i<=n;i++){
		cin>>c[i*2-1].cost>>c[i*2].cost;
		c[i*2].cost += c[i*2-1].cost;
		c[i*2-1].cost*=2;
		c[i*2-1].once = true,c[i*2].once = false;
		//奇数个糖果有一个,偶数个糖果有无限个 
	}
	sort(c+1,c+n*2+1,cmp);
	for(int i = 1;i<=n*2;i++){
		if(m<c[i].cost)break;
		if(c[i].once){
			ans++;
			m-=c[i].cost;
		}
		else{
			ans+=m/c[i].cost;
			m=m%c[i].cost;
		}
	}
	cout<<ans<<endl;
	return 0;
} 
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
