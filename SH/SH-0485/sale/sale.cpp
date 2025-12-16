#include<bits/stdc++.h>
using namespace std;
const int MAXN = 5e4+5;
const int MOD = 998244353;
int c,t,n,m,ans,f;
struct node{
	int x;
	int w;
	double u;
}a[MAXN];
bool cmp(node a,node b){
	return a.x < b.x;
}
bool check(){
	double maxn = a[1].u;
	for(int i = 2;i <= n;i++){
		if(maxn > a[i].u){
			return 0;
		}
		maxn = a[i].u;
	}
	return 1;
}
long long qpow(int a,int b){
	int ans = 1,base = a;
	while(b){
		if((b&1)){
			ans *= base;
			ans %= MOD;
		}
		base *= base;
		base %= MOD;
		b >>= 1; 
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		f = 1;
		ans = 0;
		cin>>n>>m;
		for(int i = 1;i <= n;i++){
			cin>>a[i].x;
			if(i > 1){
				if(a[i].x != a[i-1].x){
					f = 0;
				}
			}
		}
		if(f){
			cout<<qpow(2,n)<<endl;
			continue;
		}
		if(m == (n<<1)-1){
			if(a[1].x > a[2].x/2){
				cout<<qpow(2,n)-1<<endl;
			}
			else{
				cout<<qpow(2,n)<<endl;
			}
			continue;
		}
		sort(a+1,a+n+1,cmp);
		for(int i = 0;i < (1<<n);i++){
			for(int j = 1;j <= n;j++){
				if(((i>>(j-1))&1) == 1){
					a[j].w = 2;
				}
				else{
					a[j].w = 1;
				}
				a[j].u = 1.0*a[j].x/a[j].w;
			}
			if(check()){
				ans++;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
} 
