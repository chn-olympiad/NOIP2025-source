#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5010];
long long dp[5010],ans;
pair<int,int> p[5010];
bool cmp(pair<int,int> x,pair<int,int> y){
	if(x.first*y.second!=y.first*x.second)return x.first*y.second>y.first*x.second;
	return x.first>y.first;
}
void solve1(){
	for(int i=0;i<(1<<n);i++){
		for(int j=0;j<n;j++)p[j]={a[j],1+((i>>j)&1)};
		sort(p,p+n,cmp);
		for(int j=1;j<=m;j++)dp[j]=-1e18;
		for(int j=0;j<n;j++){
			for(int k=m;k>=p[j].second;k--){
				dp[k]=max(dp[k],dp[k-p[j].second]+p[j].first);
			}
		}
		long long sol1=0,sol2=0,rst=m;
		for(int j=0;j<=m;j++)sol1=max(sol1,dp[j]);
		for(int j=0;j<n;j++){
			if(rst>=p[j].second){
				rst-=p[j].second;
				sol2+=p[j].first;
			}
		}
		if(sol1==sol2)ans++;
		else{
							for(int j=0;j<n;j++)cout<<p[j].first<<' '<<p[j].second<<'\n';
				cout<<sol1<<":"<<sol2<<'\n'<<'\n';
		} 
	} 
}
void solve2(){
	ans=1;
	for(int i=1;i<=n;i++)ans=ans*2%mod;
}
void solve3(){
	
}
int main() {
	cin.tie(0)->sync_with_stdio(false);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;ans=0;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		sort(a,a+n,greater<int>());
		if(c<=5)solve1();
		else if(c==18)solve2();
		cout<<ans<<'\n';
	}








	return 0;

}

/*

转化为“什么时候贪心不优秀”

就是某个时刻被骗了 明明可以有更好的决策

很多情况下，钱其实够

在同花费（1/2）的情况下，我们仍然都是选择一段前缀

分开来

子问题：前 i 个，还剩下 m 钱的答案 方案数 

可以先将a排序 

降序排列 大的早考虑

然后可以先背包一下“ 前 i 个，还剩下 m 钱的最优解”

关键是 /2 这个条件怎么处理





什么情况下会炸？

 

 




sale.exe < sale1.in > sale1.out
fc sale1.ans sale1.out
sale.exe < sale2.in > sale2.out
fc sale2.ans sale2.out
sale.exe < sale3.in > sale3.out
fc sale3.ans sale3.out
sale.exe < sale4.in > sale4.out
fc sale4.ans sale4.out
sale.exe < sale5.in > sale5.out
fc sale5.ans sale5.out
sale.exe < sale6.in > sale6.out
fc sale6.ans sale6.out
sale.exe < sale7.in > sale7.out
fc sale7.ans sale7.out
sale.exe < sale8.in > sale8.out
fc sale8.ans sale8.out
sale.exe < sale9.in > sale9.out
fc sale9.ans sale9.out
sale.exe < sale10.in > sale10.out
fc sale10.ans sale10.out
sale.exe < sale11.in > sale11.out
fc sale11.ans sale11.out


条件应该是“2个1 或 1个1（并且有剩余） 可以替换为一个更大的2，但没有选择”

可以添加一个没用的，价值为0的 1 物品 

接受的都是 1 2 放完 一起放前缀

枚举这个前缀，然后计数？

求前面有多少种方案 使得不重复选（可以不选，那么后面就必须） 留1块钱 最小的1为 x  * 后面有多少种方案使得最大1为y，最大2为z，x+y<2z  

z一定要是最前面的那个，否则炸了 y>=z

1 3 5

2
5 3 5   3   1 1 
5 3 2.5 1.5 1 0.5 
1 1 2   2   1 2

    
    
    B 先考虑 1 再考虑 2，2 一定在 1 后 
	当选择 k 个 1 时，只有 k 和 m 的奇偶性不一样才会挂 
	只有 min 1 > max 2 才能活
	但是如果 1 都没了就必定死，2 都没了就必定活 
	0 1
10 17
721779902 950212105 538055516 652304221 506559317 571038934 821243861 906656768 940406575 584274554 
*/


