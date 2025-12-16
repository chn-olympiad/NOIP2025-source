#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e4 + 5;
int n , m , ans;
int mod = 998244353;
struct aa{
	double a;
	double w;
	int id;
	bool operator < (const aa &E)const{
		if(a / w == E.a / E.w && w == E.w){
			return id < E.id;
		}else if(a / w == E.a / E.w){
			return a > E.a;
		}else{
			return a / w > E.a / E.w ; 
		}
	}
}node[N];
aa node2[N];
bool cmp(aa x , aa y){
	return x < y;
}
bool cmp2(aa x , aa y){
	return x.a > y.a;
}
void solve(){
	for(int i = 1 ;i <= n ;i++){
		node2[i] = node[i];
	}
	sort(node2 + 1 , node2 + n + 1 , cmp);

	int rw = 0 , rm = m , answ , ansm = m , lansw = 0;
	for(int i = 1 ;i <= n ;i++){
		if(rm >= node2[i].w){
			rw += node2[i].a;
			rm -= node2[i].w;
		}
	}
	int c = 0;
	int cnt1 = 0 , cnt2 = 0;
	sort(node2 + 1 , node2 + n + 1 , cmp2);	
	for(int i = 0 ;i <= n ;i++){
		ansm = m , answ = 0;
		cnt1 = i;
		cnt2 = n - i;
		for(int j = 1 ;j <= n ;j++){
			if(node2[j].w == 1 && ansm >= node2[j].w && cnt1 >= 1){
				cnt1--;
				ansm -= node2[j].w ;
				answ += node2[j].a ;
			}else if(node2[j].w == 2 && ansm >= node2[j].w && cnt2 >= 1){
				cnt2--;
				ansm -= node2[j].w ;
				answ += node2[j].a ;				
			}
			
		}
		if(lansw < answ){
			lansw = answ;
		}
		lansw = max(lansw , answ);
	}
	if(lansw == rw){
		ans++;
	} 
}
void dfs(int x){
	if(x > n){
		solve();
		return ;
	}
	for(int i = 1 ;i <= 2;i++){
		node[x].w = i;
		dfs(x + 1);
	}
}
bool flag = 0;
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" ,"w" , stdout);
	int c , t;
	int x = 0 ;
	cin >> c >> t;
	while(t--){
		ans = 0 ;
		memset(node2 , 0 , sizeof(node2));
		memset(node , 0 , sizeof(node));
		cin >> n >> m;
		flag = 0;
		for(int i = 1 ;i <= n ;i++){
			cin >> node[i].a;
			if(i == 1){
				x = node[i].a;
			}else if(x != node[i].a ){
				flag = 1;
			}
			node[i].id = i;
		}	
		if(flag == 1){
			dfs(1);	
			cout << ans << '\n';						
		}else{
			int now = 1;
			for(int i = 1 ;i <= n ;i++){
				now *= 2;
				now %= mod;
			}
			cout << now << '\n';
		}
	
	} 
	return 0; 
}
