#include<bits/stdc++.h>
#include<cstdio>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N = 50004;
int n,q,a[N];
ll b[N];
ll qpow(ll a,int b){
	if(b == 0)
		return 1;
	if(b == 1)
		return a;
	ll ans = qpow(a*a,b/2);
	if(b%2 == 1)
		ans = (ans*a);
	return ans;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i = 1;i <= n;i++){
		scanf("%d",&a[i]);
		b[i] = b[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		int ql,qr;
		scanf("%d%d",&ql,&qr);
		ull res = 0;
		for(int i = 1;i <= n;i++){
			ll maxx = -100000;
			for(int l = max(1,i-qr+1);l <= i && l+ql-1 <= n;l++)
				for(int r = max(i,l+ql-1);r-l+1 <= qr && r <= n;r++)
					maxx = max(maxx,b[r]-b[l-1]);
			ull d = i*maxx;
			res = res^d;
		}
		printf("%lld\n",res);
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

