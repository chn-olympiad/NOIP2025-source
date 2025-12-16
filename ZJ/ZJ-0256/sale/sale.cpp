#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5005,MOD=998244353;
long long c,_,n,m,a[N],mn,f[N],g[N*2],ans,two[N]={1};
struct qwq{long long pr,nw;}b[N];
bool nxt(){
	int cnt=0;
	for(int i=1;i<=n;++i)cnt+=f[i]==2;
	return cnt!=n;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=1;i<N;++i)two[i]=two[i-1]*2%MOD;
	for(cin>>c>>_;_--;mn=ans=0){
		cin>>n>>m;
		for(int i=1;i<=n;++i)cin>>a[i],b[i].pr=a[i];
		sort(a+1,a+n+1);
		for(int i=1;i<=m/2;++i)mn+=a[n-i+1];
		if(m==2*n-1||a[1]==a[n]){cout<<two[n]<<'\n';continue;}
		if(m==2*n-2){cout<<((two[n]-(a[1]*2>a[2]&&a[1]!=a[2]))%MOD+MOD)%MOD<<'\n';continue;}
		for(int i=1;i<=n;++i)f[i]=1;
		do{
			int tmp=m,cnt=0;
			for(int i=1;i<=m;++i)g[i]=0;
			for(int i=1;i<=n;++i)b[i].nw=b[i].pr*f[i];
			sort(b+1,b+n+1,[](qwq x,qwq y){return x.nw>y.nw||x.nw==y.nw&&x.pr>y.pr;});
			for(int i=1;i<=n;++i){
				int p=1+(b[i].pr==b[i].nw);
				if(tmp>=p)cnt+=b[i].pr,tmp-=p;
			}for(int i=1;i<=n;++i)for(int j=m;j>=1+(b[i].pr==b[i].nw);--j)g[j]=max(g[j],g[j-1-(b[i].pr==b[i].nw)]+b[i].pr);
			if(g[m]==cnt)ans=(ans+1)%MOD;
			f[n]++;
			for(int i=n-1;i;--i)if(f[i+1]==3)f[i+1]-=2,f[i]++;
		}while(nxt());
		cout<<ans<<'\n';
	}return 0;
}
// hard hard hard
