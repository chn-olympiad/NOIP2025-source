#include<bits/stdc++.h>
#define int long long
using namespace std;
// 贪心
// 考虑Δ
// 2 10
// 4 1
// 3 3
// 好吧似乎并不是贪心 把所有策略放出来后也没一个合适的策略
 

const int N=1e5+9; 
int n,m; 
struct Candy{
	int x; // 奇数 
	int y; // 偶数 
	int current_tot;
	int get_price(){
		if((current_tot % 2) == 0 ){
			return y;
		}
		return x;
	}
	void buy_one(){
		current_tot+=1;
	} 
	void rm_one(){
		current_tot-=1;
		// 防止一些奇奇怪怪的溢出问题 
		if(current_tot < 0){
			current_tot = 0;
		} 
	} 
}c[N]; 
int ans;
void dfs(int index,int tot,int res_price){
	if(res_price<0){
		return;  
	} 
	if(index > n){
		ans = max(ans,tot); 
		return;
	}
	// 不买了 
	dfs(index+1,tot,res_price); 
	// 再买一个
	c[index].buy_one();
	const int p = c[index].get_price();
	dfs(index,tot+1,res_price - p);
	c[index].rm_one(); 
} 

// 暴力 
void handle_1(){
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		c[i] = {x,y,0};
	} 
	dfs(1,0,m);
	cout<<ans; 
} 
const int M=1e3+9;
int mem[M][M]; 
// f[i][j]表示当前取第i个物品
// 剩余容量为j的糖果数
int mem_dfs(int index,int res){
	if(index > n ){
		return 0;
	}
	if(res < 0){
		return -1;
	}
	if(mem[index][res]){
		return mem[index][res];
	} 
//	printf("index:%lld,res:%lld\n",index,res); 
	int tot = 0; 
	tot = mem_dfs(index+1,res);
	int result = mem_dfs(index,res-c[index].x);
	if(result != -1){
		tot = max(tot,result+1); 
	} 
	mem[index][res] = tot;

	return tot; 
}
void handle_2(){
	// 完全背包 
	// 这里只用x 
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		c[i].x = x; 
	} 
	cout<<mem_dfs(1,m)<<endl;
	
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	// 记得取消注释!!!!! 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 

//	freopen("candy3.in","r",stdin);
	cin>>n>>m;
	
	if(n<=10){
		handle_1(); 
	}
	else{
		handle_2();
	}
	return 0;
} 
