#include<bits/stdc++.h>
using namespace std;

#define int long long
const int MAX = 500005;
const int MOD = 998244353;

struct frac{
	int u,b;
	
	frac(int x,int y){
		u = x, b = y;
		refine();
	}
	
	void refine(){
		int lcm = u*b/__gcd(u,b);
		u/=lcm, b/=lcm;
	}
	
	bool operator>(frac o)const{
		return u*o.b>o.u*b;
	}
	bool operator==(frac o)const{
		return u*o.b==o.u*b;
	}
};

int rev[MAX];
void initRev(){
	rev[1] = 1;
	for(int i=2;i<MAX;i++){
		rev[i] = (MOD-(MOD/i)*rev[i-p%i])%MOD;
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	initRev();
	
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		vector<int> seq(n);
		for(int i=0;i<n;i++)cin>>seq[i];
		
	}
	
	return 0;
} 
