#include<bits/stdc++.h>
#define int long long
using namespace std;
// 已知最后的n是5000
// 那么最后的复杂度肯定不能依赖定价方案/可以直接线性推
// 5000组测试数据？
// 这个测试点编号是给我们判断特殊性质的吗 
// 猜想：若性价比与原价顺序不对
// 是否就可以认为是不合法的？
// 第一个点符合这个性质 
int c,t;
int n,m;
int ans;
const int N=5009;
const int MOD=998244353; 
struct Candy{
	int oringal_price; //原价 
	int yh;  //优惠价 
	int xjb;  //性价比 
	int nex; 
	void calc_xjb(){
		xjb = oringal_price / yh;
	}
	void display(){
		// debug only
//		printf("原价:%lld, 优惠价:%lld, 性价比:%lf\n",oringal_price,yh,xjb);
	} 
}a[N];
bool cmp1(Candy &x, Candy &y){
	return x.oringal_price>y.oringal_price;
}
void dfs(int index){
	if(index>n){
		bool ans_ok = true; 
		for(int i=2;i<=n;i++){
			if(a[i-1].xjb < a[i].xjb){
				ans_ok = false;
				break; 	
			}
			
		} 
		if(ans_ok){
//			printf("ok\n"); 
			ans++;
			return; 
		}
//		printf("ooops\n");
		return;
	}
	a[index].yh = 1;
	a[index].calc_xjb();
	dfs(index+1);
	a[index].yh = 2;
	a[index].calc_xjb(); 
	dfs(index+1);
}
inline void input(){
	memset(a,0,sizeof a); 
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int ai;
		cin>>ai;
		a[i] = {
			ai,
			1,
			1 
		} ;
	}
	sort(a+1,a+n+1,cmp1);
}
signed main(){
	// 记得取消注释!!!!! 
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 

//	freopen("sale2.in","r",stdin);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		ans=0; 
		input(); 
		dfs(1);
		cout<<ans%MOD<<endl; 
	}
	return 0;
} 
