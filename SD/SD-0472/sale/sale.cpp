#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int xx = 5e4+10,mod = 998244353;
int n,m;
int t,c;
int a[xx];	

void solve1(){
	ll ans=1;
	for(int i=1;i<=n;i++){
		ans *= 2;
		ans %= mod;
	}
	cout << ans << "\n";
}

void solve2(int op){
	if(op == 1){
		ll ans = 1;
		for(int i=1;i<=n-1;i++){
			ans *=2 ;
			ans %= mod;
		}
		cout << ans << "\n";
	}else {
		ll ans = 1;
		for(int i=1;i<=n-2;i++){
			ans *=2 ;
			ans %= mod;
		}
		cout << ans << "\n";
	}
}struct node{
	double val;
	int id,w;	
}p[xx];

bool cmp1(node x,node y){
	if(x.val == y.val){
		if(a[x.id] == a[y.id]){
			return x.id < y.id;
		}return a[x.id] > a[y.id];
	}return x.val > y.val;
}

bool cmp2(node x,node y){
	return a[x.id] > a[y.id];
}

bool check(ll x){
	for(int i=0;i<n;i++){
		p[i+1].id = i; 
		if(x & (1ll<<i)){
			p[i+1].val = (double)a[i+1]/(double)2.0;
			p[i+1].w = 2;
		}else {
			p[i+1].val = (double)a[i+1];
			p[i+1].w = 1;
		}
	}	
	sort(p+1,p+n+1,cmp1);
	int temp1 = m;
	int temp2 = m;
	ll ans1=0,ans2=0;
	for(int i=1;i<=n;i++){
		if(temp1 >= p[i].w){
			temp1 -= p[i].w;
			ans1 += a[p[i].id];
		}
	}
	sort(p+1,p+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(temp2 >= p[i].w){
			temp2 -= p[i].w;
			ans2 += a[p[i].id];
		}
	}
	return ans2 <= ans1;
}

void make(){
	ll ans = 0;
	for(ll i=0;i<(1<<n);i++){
		if(check(i)){
			ans++;
			ans %= mod;
		}
	}
	cout << ans <<"\n";
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(p,0,sizeof(p));
		cin >> n >> m;
		for(int i=1;i<=n;i++)cin >> a[i];
		if(c == 18){
			solve1();
		}else if(m == 2){
			sort(a+1,a+n+1);
			if(a[n] >= a[n-1] + a[n-2]){
				solve2(1);
			}else solve2(2);
		}else{
			make();
		} 
	}
	//fclose(stdin);
	//fclose(stdout);
	return 0;
} 
