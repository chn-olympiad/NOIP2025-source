#include<bits/stdc++.h>
#define ll long long
#define dl double
#define mod 998244353 
using namespace std;
const ll maxn = 5e3+10;
ll num[maxn]; 
ll c,t;
ll ans = 0;
ll vis[maxn]; // vis[i]第i个数定1块还是两块 


struct node{
	ll yj,dj;
	dl xjb;
}e[maxn];

bool cmp(node x,node y){
	if(x.xjb == y.xjb) return x.yj > y.yj;
	return x.xjb > y.xjb;
}

bool check(ll n,ll m){
	for(ll i = 1;i <= n;i++){
		e[i].yj = num[i]; //原价 
		if(vis[i]==1){
			e[i].dj = 1;
			e[i].xjb = (1.0*num[i]/1);
		}
		if(vis[i]==2){
			e[i].dj = 2;
			e[i].xjb = (1.0*num[i]/2);
		}
	}
	sort(e+1,e+n+1,cmp);
	//实际能获得的最大值
	ll p = 0,t = 0; //第一个定价为2但不可取的位置  最后一个定价为1且取了的位置 
	ll have = m;
	for(ll i = 1;i <= n;i++){
		if(have==0) break;
		
		if(e[i].dj==1){
			if(have == 1 && p && t && t < p){
				return 0;
			}
			else{
				have-=1;
				t = i;
			}
		}
		if(e[i].dj==2){
			if(have==1&&!p){
				p = i;
			}
			else if(have>=2){
				have-=2;
			}
		}
	}
	
	return 1;
}

void print(ll n){
	for(ll i = 1;i <= n;i++) cout << vis[i] << " ";
	cout << "\n";
	return;
}

void dfs(ll now,ll n,ll m){
	if(now > n){
		if(check(n,m)){
			ans++;
			//print(n);
		} 
		return;
	}
	//选1块
	vis[now] = 1;
	dfs(now+1,n,m);
	//选2块
	vis[now] = 2;
	dfs(now+1,n,m); 
	
	
	return;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while(t--){
		memset(num,0,sizeof(num));
		ll n,m;
		cin >> n >> m; //n:糖果数 m:钱 
		for(ll i = 1;i <= n;i++){
			cin >> num[i];
		}
		ans = 0;
		dfs(1,n,m);
		cout << ans%mod << "\n";
	}
	
	return 0;
}


//0 1
//5 5
//483903342 335678433 241951671 241951671 251607302
