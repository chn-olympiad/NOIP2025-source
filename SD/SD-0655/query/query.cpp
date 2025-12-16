#include<bits/stdc++.h>

#define int long long

#define double long double

#define maxn 50005

#define INF (int)(1e18)

using namespace std;

int n,q;

int a[maxn];

struct query{
	
	int l,r;
	
}s[1105];

signed main(){

	ios::sync_with_stdio(0);
	
	cin.tie(0);
	
	cout.tie(0);
	
	freopen("query.in","r",stdin);
	
	freopen("query.out","w",stdout);
	
	cin >> n >> q;
	
	for(int i = 1;i <= n;++ i) cin >> a[i];
	
	for(int i = 1;i <= q;++ i) cin >> s[i].l >> s[i].r;
	
	cout << "I can't do it.\n";
	
	return 0;

}

