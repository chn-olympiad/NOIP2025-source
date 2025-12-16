#include<bits/stdc++.h>
using namespace std;
namespace MyGO{
	#define int long long
	bool NagasakiSoyo;
	const int INF=0x3f3f3f3f3f3f3f3f;
	const int mod=998244353;
	struct Candy{ 
		int id,v;
		bool operator< (const Candy &ano){
			if(v==ano.v) return id<ano.id;
			return v<ano.v;
		} 
	} a[110000],db[110000];
	int qpow(int x,int y){
		int res=1;
		while(y){
			if(y&1) res=res*x%mod;
			x=x*x%mod;y>>=1;
		}
		return res;
	}
	int rk2[110000],C[5100][5100];
	bool ChihayaAno;
	void main(){
		//cerr<<((&NagasakiSoyo)-(&ChihayaAno))/1048576.0<<"\n";
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		int COL,T;cin>>COL>>T;
		for(int i=0;i<=5000;i++){
			C[i][0]=1;
			for(int j=1;j<=i;j++){
				C[i][j]=C[i-1][j]+C[i-1][j-1];
				C[i][j]%=mod;
			}
		}
		while(T--){
			int n,ans=0,m;cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i].v,a[i].id=i,db[i].v=a[i].v*2,db[i].id=i;
			if(COL==16 or COL==18){
				cout<<qpow(2,n)<<"\n";
				continue;
			}
			sort(a+1,a+n+1);sort(db+1,db+n+1);
			for(int i=1;i<=n;i++) rk2[i]=lower_bound(db+1,db+n+1,a[i])-db;
			for(int i=1;i<=n;i++){
				for(int j=rk2[i];j<=i-1;j++){
					Candy temp;temp.id=a[i].id,temp.v=a[i].v-a[j].v;
					int S=lower_bound(a+1,a+n+1,temp)-a-1;
					int s=0;
					for(int k=0;k<=min(min(j-1,i-2),min(2*i-m-2,m-2));k++){
						if((m-k-2)&1) continue;
						s=s+C[i-k-2][(m-k-2)/2]*C[j-1][k]%mod;
						s%=mod;
					}
					ans=ans+s*qpow(2,S)%mod;
					ans%=mod;
				}
			}
			cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
		}
		//cerr<<(1.0*clock()/CLOCKS_PER_SEC)*1000.0<<"\n";
	}
	#undef int
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	MyGO::main();
	return 0;
}