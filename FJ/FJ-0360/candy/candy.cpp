/***
先对于每个糖果依次批量买(不一定全买下来)
然后每个糖果只买一个 
***/
#include<bits/stdc++.h>
#define F(i,a,b) for ( int i=a; i<=b; i++)
#define FF(i,a,b) for ( int i=a; i>=b; i--)
using ll =long long;
using ull =unsigned long long;
const int MAXN =2e5+5;

using namespace std;
struct Node{
	ll x,y,sum;
}a[MAXN],b[MAXN];
int n;
ll m,pre[MAXN],ans;

void solve() {
	cin >>n >>m; ans =0;
	F ( i,1,n) cin >>a[i].x >>a[i].y;
	F ( i,1,n) a[i].sum =a[i].x +a[i].y,b[i] =a[i];
	sort(a+1,a+n+1,[](Node u,Node v) {
		return u.sum <v.sum;
	});
	sort(b+1,b+n+1,[](Node u,Node v) {
		return u.x <v.x;
	});
	pre[0] =0; 
	F ( i,1,n) pre[i] =pre[i-1] +b[i].x;
	F ( i,0,n) {
		ll tmp =m -pre[i],res =i;
		res +=tmp /a[1].sum *2;
		ans =max(res,ans);
	}
	cout <<ans <<'\n';
}

int main() {
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	solve();
	
	return 0;
} 
/****
2 10
4 1
3 3

3 15
1 7
2 3
3 1

3 12
2 20
4 50
5 5

100 -15 *6 =10

****/
