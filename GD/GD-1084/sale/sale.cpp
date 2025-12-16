#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
const int mod=998244353;
int a[N],f[N],w[N],n,m;
struct node {int w,sum,id;};
bool cmp(node a,node b) {
	if(1.0*a.sum/a.w!=1.0*b.sum/b.w) return 1.0*a.sum/a.w>1.0*b.sum/b.w;
	if(a.sum!=b.sum) return a.sum>b.sum;
	if(a.id!=b.id) return a.id>b.id; 
}
vector<node> g;
int qpow(int a,int b){
	int res=1;
	while(b) {
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
bool check1() {
	for(int i=2;i<=n;i++) if(a[i]!=a[i-1]) return false;
	return true;	
}
bool check2() {return m==2*n-1;}
void work1() {
	cout<<qpow(2,n)<<'\n';
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int cid,T;
	cin>>cid>>T;
	while(T--) {
		int ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(check1()) {work1(); continue;}
		if(check2()) {work1(); continue;}
		for(int S=0;S<(1<<n);S++) {
			for(int i=0;i<n;i++) w[i+1]=(bool)((S>>i)&1)+1;
			g.clear();
			for(int i=1;i<=n;i++) 
				g.push_back((node){w[i],a[i],i});	
			sort(g.begin(),g.end(),cmp);
			for(int i=0;i<=m;i++) f[i]=0;
			int sum=0,res=m;
			for(node t:g) 
				if(res>=t.w) res-=t.w,sum+=t.sum;
			for(int i=1;i<=n;i++) 
				for(int j=m;j>=w[i];j--) 
					f[j]=max(f[j],f[j-w[i]]+a[i]);
			if(f[m]==sum) {
				ans++;
				if(ans>=mod) ans-=mod;
			}
		}
		cout<<ans<<'\n';
	}
}
/*
0 1
3 2
1 3 5

5 2
1 4 7 8 10
5 5
483903342 335678433 241951671 241951671 251607302
*/
