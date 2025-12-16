#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define mk make_pair
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;
ll read(){
	ll X = 0,r = 1;
	char ch = getchar();
	while(!isdigit(ch) && ch != '-') ch = getchar();
	if(ch == '-') r = -1,ch = getchar();
	while(isdigit(ch)) X = X*10+ch-'0',ch = getchar();
	return X*r; 
}
const int N = 5e4+10;
int n,Q,a[N];
ll sum[N];
ll getsum(int l,int r){
	return sum[r]-sum[l-1];
}
struct Ques{
	int l,r,id;
}q[N];
int c[N],L,R;
vector<int> d[N];
namespace Sol1{
void solve1(){
	for(int i=1;i<=n;i++)
		d[i].resize(n+5);
	for(int len=1;len<=n;len++){
		L = 1,R = 0;
		for(int i=1;i<=n;i++){
			while(L <= R && i-c[L]+1 > len)	L++;
			if(i+len-1 <= n){
				while(L <= R && getsum(i,i+len-1) >= getsum(c[R],c[R]+len-1)) R--;	
			}
			c[++R] = i;
			d[i][len] = getsum(c[L],c[L]+len-1);
		}
	}
	for(int _=1;_<=Q;_++){
		int l = q[_].l,r = q[_].r;
		ull ans = 0;
		for(int i=1;i<=n;i++){
			int x = -2e9;
			for(int j=l;j<=r;j++)
				x = max(x,d[i][j]);
			ans ^= (ull)x*i;
		}
		cout << ans << '\n';
	}
}	
}
namespace Sol2{
void solve(){
	for(int _=1;_<=Q;_++){
		int len = q[_].l;
		L = 1,R = 0;
		ull ans = 0;
		for(int i=1;i<=n;i++){
			while(L <= R && i-c[L]+1 > len)	L++;
			if(i+len-1 <= n){
				while(L <= R && getsum(i,i+len-1) >= getsum(c[R],c[R]+len-1)) R--;	
			}
			c[++R] = i;
			ans ^= (ull)getsum(c[L],c[L]+len-1)*i;
		}
		cout << ans << "\n";
	}
}
}
namespace Sol3{
vector<vector<int>> s[N];
void solve(){
	for(int i=1;i<=n;i++){
		s[i].resize(35);
		for(int l=1;l<=32;l++){
			s[i][l].resize(35);
		}
	}
	for(int len=1;len<=32;len++){
		L = 1,R = 0;
		for(int i=1;i<=n;i++){
			while(L <= R && i-c[L]+1 > len)	L++;
			if(i+len-1 <= n){
				while(L <= R && getsum(i,i+len-1) >= getsum(c[R],c[R]+len-1)) R--;	
			}
			c[++R] = i;
			s[i][len][len] = getsum(c[L],c[L]+len-1);
		}
	}
	for(int i=1;i<=n;i++)
		for(int l=1;l<=32;l++){
			for(int r=l+1;r<=32;r++){
				s[i][l][r] = max(s[i][l][r-1],s[i][r][r]);
			}
		}
	for(int _=1;_<=Q;_++){
		ull ans = 0;
		for(int i=1;i<=n;i++){
			int l = q[_].l,r = q[_].r;
			ans ^= (ull)s[i][l][r]*i;
		}
		cout << ans << "\n";
	}
}
}
bool chk1(){
	for(int i=1;i<=n;i++)
		if(q[i].l != q[i].r) return false;
	return true; 
}
bool chk2(){
	for(int i=1;i<=n;i++)
		if(q[i].r > 32) return false;
	return true; 
}
bool chk3(){
	for(int i=1;i<=n;i++)
		if(q[i].l > 16 || q[i].r < n-1000) return false;
	return true; 
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n = read();
	for(int i=1;i<=n;i++) a[i] = read();
	for(int i=1;i<=n;i++) sum[i] = sum[i-1]+a[i]; 
	Q = read();
	for(int i=1;i<=Q;i++){
		q[i].l = read();
		q[i].r = read();
		q[i].id = i;
	}
	if(n <= 10000){
		Sol1::solve1();
		return 0;
	}
	if(chk1()){
		Sol2::solve();
		return 0;
	}
	if(chk2()){
		Sol3::solve();
		return 0;
	}
	
	return 0;
}
