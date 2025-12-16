#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
#define endl '\n'
#define mk make_pair
const int N = 1e5+5;
const int mod = 998244353;
int c,T;
int n,m;
int bit,ans;
int a[N];
pair<int,int> b[N];
ll read(){
	int x=0,f=1;char c=getchar();
	while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}
	while(c<='9'&&c>='0'){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
	return x*f;
}
ll ksm(int a,int b){
	int res = 1;
	while(b){
		if(b&1){
			res *= a;
			res %= mod;
		}
		a *= a;
		a %= mod;
		b >>= 1;
	}
	return res;
}
bool cmp(pair<int,int> a,pair<int,int> b){
	return a.first*b.second>a.second*b.first;
}
bool check(){
	int choose=1;
	for(int i = 1 ; i <= n ; i ++){
		if(bit&(1<<(n-1))){
			b[i].second = 2;
		}
		else{
			b[i].second = 1;
		}
		b[i].first = a[i];
	}
	sort(b+1,b+1+n,cmp);
	int rem = m;
	for(int i = 1 ; i <= n ; i ++){
		if(rem < b[i].second) break;
		rem -= b[i].second;
		choose = i;
	}
	return 1;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c = read(),T = read();
	while(T--){
		n = read(),m=read();
		ans=0;
		for(int i = 1; i <= n ; i ++){
			a[i] = read();
		}
		if(c==18){
			cout << ksm(2,n)%mod<< endl;
		}
		for(bit = 0 ; bit < (1<<n) ; bit ++){
			ans += check();
		}
		cout << ans << endl;
	}
	return 0;
}

