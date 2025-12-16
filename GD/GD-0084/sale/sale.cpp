#include <bits/stdc++.h>
#define mk make_pair
#define fi first
#define se second
using namespace std;
const int N=5005,MOD=998244353;
int cid,T,n,m,b[N],wz[N],sum[N*2],f[N*2][N],mi[N*2];
pair<int,int> a[N*2];
bool cmp(pair<int,int> x,pair<int,int> y){
	if(x.fi==y.fi){
		return x.se<y.se;
	}
	return x.fi>y.fi;
}
void add(int &x,int y){
	x=(x+y);
	if(x>=MOD)x-=MOD;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	mi[0]=1;
	for(int i=1;i<N*2;i++){
		mi[i]=mi[i-1]*2%MOD;
	}
	cin>>cid>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>b[i];
			b[i]*=2;
			a[i]=mk(b[i],i);
			a[i+n]=mk(b[i]/2,-i);
		}
		sort(a+1,a+1+n+n,cmp);
		int ans=mi[n],siz=n;
		f[0][0]=1;
		for(int i=1;i<=n*2;i++){
//			cout<<a[i].fi<<" "<<a[i].se<<" "<<ans<<" ???\n";qwq
			int id=a[i].se;
			sum[i]=sum[i-1];
			if(id>0){
				siz--;
				sum[i]++;
				wz[id]=i;
				f[i][0]=0;
				for(int j=1;j<=min(i,m);j++){
					f[i][j]=f[i-1][j-1];
				}
			}else{
				id*=-1;
				for(int j=0;j<=m;j++){
					f[i][j]=f[i-1][j];
				}
				for(int j=1;j<=m;j++){
					add(f[i][j],f[i-1][j-1]);
				}
				int w=f[i-1][m];
				add(ans,MOD-(1ll*w*mi[siz]*(sum[i]-sum[wz[id]])%MOD));
			}
		}
		cout<<ans<<"\n";
	}
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/ 
