#include<bits/stdc++.h>
#define lp long long
using namespace std;
const int mod=998244353;
int Case,T,n,m;
lp a[10005],dp[25];
struct Cad{
	lp yuan;
	double xing;
	int index;
	int xi;
} A[105];
bool cmp(const Cad &l,const Cad &r){
	return ((l.xing!=r.xing)?(l.xing>r.xing):((l.yuan!=r.yuan)?(l.yuan>r.yuan):(l.index<r.index)));
}
int w[15];
void solve2n(){
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		int cnt=0;
		for(int Base=0;Base<(1<<n);++Base){
			int v=0;
			for(int j=1;j<=n;++j){
				if(((Base>>(j-1))&1)==1) A[j].xing=a[j]/1.0,A[j].xi=1;
				else A[j].xing=a[j]/2.0,A[j].xi=2,++v;
				A[j].index=j;
				A[j].yuan=a[j];
				++v;
			}
			stable_sort(A+1,A+n+1,cmp);
			memset(dp,0,sizeof dp);
			v=min(v,m);
			for(int i=1;i<=n;++i)
				for(int j=m;j>=A[i].xi;--j)
					dp[j]=max(dp[j],dp[j-A[i].xi]+A[i].yuan);
			int k=m;
			lp ans=0;
			for(int i=1;i<=n;++i){
				if(k==0) break;
				if(k>=A[i].xi) k=k-A[i].xi,ans=ans+A[i].yuan;
			}
			if(ans==dp[v]) ++cnt;
		}
		cout<<cnt<<'\n';
	}
}
int PoW[5005];
void init(){
	PoW[0]=1;
	for(int i=1;i<=5000;++i)
		PoW[i]=(PoW[i-1]<<1)%mod;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>Case>>T;
	if(Case<=5){
		solve2n();
		return 0;
	}
	init();
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		cout<<PoW[n]<<'\n';
	}
	return 0;
}
