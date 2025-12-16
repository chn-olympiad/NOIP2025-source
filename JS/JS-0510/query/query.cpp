#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;

const int N = 50005;
int a[N];

void exgcd(ull n, ull m, ull &x. ull &y){
	if(!m){
		x = 1;
		y = 0;
	}
	y -= n / m * x;
	exgcd(m,n%m,x,y);
}


signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin >> n;
	for(int i=1; i<=n; i++){
		cin >> a[i];
	}
	int q;
	cin >> q;
	
	return 0;
}
