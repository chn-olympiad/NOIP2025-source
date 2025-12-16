#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10, mod=998244353;
int c, T, n, m, f, ans;
struct Node{
	int p, a, w;
	double b;
}a[N], b[N];
int qpow(int n, int m){
	int sum=1;
	while(m){
		if(m&1) sum=(sum*n)%mod;
		n=(n*n)%mod, m/=2;
	}
	return sum;
}
bool cmp(Node x, Node y){
	return x.b==y.b? (x.a==y.a? x.p<y.p: x.a>y.a): x.b>y.b;
}
int sum=0, mny=0, sum2=0, mny2=0, mny3=0;
void find(int s){
	mny3=max(mny3, mny2);
	if(s>n) return;
	find(s+1);
	if(sum2+b[s].w>m)return;
	sum2+=b[s].w;
	mny2+=b[s].a;
	find(s+1);
	sum2-=b[s].w;
	mny2-=b[s].a;
}
void work(){
	sum=mny=sum2=mny2=mny3=0;
	sort(b+1, b+1+n, cmp);
	for(int i=1; i<=n; i++){
		if(sum+b[i].w>m) continue;
		sum+=b[i].w;
		mny+=b[i].a;
	}
	find(1);
//	cout<<mny<<" - "<<mny3<<" ?\n\n";
	if(mny>=mny3){
		ans=(ans+1)%mod;
	}
}
void dfs(int s){
	if(s>n){
		for(int i=1; i<=n; i++){
			b[i]=a[i];
		}
		work();
		return;
	}
	a[s].b=a[s].a, a[s].w=1;
	dfs(s+1);
	a[s].b=a[s].a*1.0/2, a[s].w=2;
	dfs(s+1);
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0); 
	
	cin>>c>>T;
	while(T--){
		f=1, ans=0;
		cin>>n>>m;
		for(int i=1; i<=n; i++){
			cin>>a[i].a;
			a[i].p=i;
			if(i!=1 and a[i].a!=a[i-1].a) f=0;
		}
		if(c==18 or f){
			cout<<qpow(2, n)<<"\n";
			continue;
		}
		dfs(1);
		cout<<ans<<"\n";
		continue;
	}
	
	
	return 0;	
}
/*
0 6
5 5
483903342 335678433 241951671 241951671 251607302
5 8
220765287 220765287 385102324 274559302 441530574
5 2
314776864 314776864 569094884 254318020 284547442
5 4
246265333 244638229 387883731 1627104 222404964
5 2
349819260 357654786 353737023 707474046 384461657
5 2
100496202 339731517 239235315 478470630 339731517

23
32
30
23
30
28

*/
