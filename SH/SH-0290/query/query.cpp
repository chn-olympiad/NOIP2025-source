#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define foR(i,a,b) for(int i=a;i>=b;i--)

const int maxn=50006;
int n;
int ts[maxn];

int lb(int a){
	return a&(-a);
}

void w(int p,ull v){
	while(p<=n){
		ts[maxn]=ts[maxn]^v;
		p=p+lb(p);
	}
}

ull r(int p){
	ull rv=0;
	while(p>0){
		rv=rv^ts[maxn];
		p=p-lb(p);
	}
	return rv;
}

signed main(){
	cin>>n;
	For(i,1,n){
		int a;
		cin>>a;
		w(i,((ull)a)*i);
	}
	return 0;
}

