#include<bits/stdc++.h>
using namespace std;
#define ls (id<<1)
#define rs (id<<1|1)

const int N=5e4,Q=1024,lg=15;
const long long inf=1e18;

int n,m;
int a[N+5];
long long s[N+5];
int ql[Q+5],qr[Q+5];
unsigned long long ans[Q+5];

int Log2[N+5];
long long ST[lg+1][N+5];

void build_ST(){
	Log2[0]=-1;
	for(int i=1;i<=n;++i){
		Log2[i]=Log2[i>>1]+1;
	}
	for(int i=0;i<=Log2[n];++i){
		for(int j=1;j+(1<<i)-1<=n;++j){
			ST[i][j]=-inf;
		}
	}
	return;
}

void cg(int l,int r,long long w){
	int g=Log2[r-l+1];
	ST[g][l]=max(ST[g][l],w);
	ST[g][r-(1<<g)+1]=max(ST[g][r-(1<<g)+1],w);
	return;
}

unsigned long long qry_all(){
	for(int i=Log2[n];i>=1;--i){
		for(int j=1;j+(1<<i)-1<=n;++j){
			ST[i-1][j]=max(ST[i-1][j],ST[i][j]);
			ST[i-1][j+(1<<(i-1))]=max(ST[i-1][j+(1<<(i-1))],ST[i][j]);
		}
	}
	unsigned long long sum=0;
	for(int i=1;i<=n;++i){
		sum^=(unsigned long long)(ST[0][i])*i;
	}
	return sum;
}

void add_rg(int l,int r){
	long long w=s[r]-s[l];
	cg(l+1,r,w);
	return;
}

unsigned long long get_ans(int l,int r){
	build_ST();
	for(int i=1;i<=n;++i){
		for(int j=i+l-1;j<=i+r-1 && j<=n;++j){
			add_rg(i-1,j);
		}
	}
	return qry_all();
}

void solve(){
	for(int i=1;i<=m;++i){
		ans[i]=get_ans(ql[i],qr[i]);
	}
	return;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>m;
	for(int i=1;i<=m;++i){
		cin>>ql[i]>>qr[i];
	}
	solve();
	for(int i=1;i<=m;++i){
		cout<<ans[i]<<'\n';
	}
	return 0;
}//answer [20,45] pts
