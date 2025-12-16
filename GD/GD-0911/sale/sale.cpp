#include<bits/stdc++.h>
using namespace std;
#define MOD  998244353
int cu,t;
int n,m,ans; // n 糖果数  m 总钱数 
struct candy{
	int a,w,id;
	double xjb;
}c[5010],tmpc[5010];
bool cmp(candy a,candy b){
	if(a.xjb != b.xjb) return a.xjb > b.xjb;
	else{
		if(a.a != b.a) return a.a > b.a;
		else return a.id < b.id;
	}
}
bool judge(){
	for(int i = 1;i<=n;i++) tmpc[i] = c[i];
	sort(tmpc+1,tmpc+n+1,cmp);
	int k = 1,v = 0;
	while(m >= tmpc[k].w){
		m-=tmpc[k].w;
		v+=tmpc[k].a;
		k++;
	}
	for(int i = 1;i<=n;i++){
		if(v < c[i].a) return 0;
	}
	return 1;
}
void dfs(int x){
	if(x == n+1){
		if(judge()) ans++,ans%=MOD;
		return;
	}
	for(int i = 1;i<=2;i++){
		c[x].w = i;
		dfs(x+1);
		c[x].w = 0;
	}
} 
void dfs1(int last1,int last2){
	if(!last1 && !last2) ans++,ans&=MOD;
	if(!last1) dfs1(last1-1,last2);
	if(!last2) dfs1(last1,last2); 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> cu >> t;
	while(t--){
		for(int i = 0;i<5010;i++){
			c[i].a = c[i].w = 0;
			c[i].xjb = 0;
			c[i].id = i;
		}
		cin >> n >> m;
		for(int i = 1;i<=n;i++) cin >> c[i].a;
		if(cu == 18){
			if(m > n){
				int num2 = m-n,num1 = 2*n-m;
				dfs1(num1,num2);
				cout << ans << endl;
				continue;
			}
			else{
				cout << pow(2,n) << endl;
				continue;
			}
		}
		dfs(1);
		cout << ans << endl;
	} 
	return 0;
} 


