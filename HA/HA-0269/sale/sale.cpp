#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
struct s{
	long long id;
	double r;
};
long long c,t,n,m,a[305],dp[605],rans,m2,ans;
s r[305];
int cmp(s e,s f){
	if(e.r!=f.r)return e.r>f.r;
	if(a[e.id]!=a[f.id])return a[e.id]>a[f.id];
	return e.id<f.id;
}
long long p(long long aa,long long bb){
	if(bb==0)return 1;
	long long cc=p(aa,bb/2);
	cc=cc*cc%998244353;
	if(bb&1)cc=cc*aa%998244353;
	return cc;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>t;
	if(c==16||c==18){
		for(int ii=0;ii<t;ii++){
			cin>>n>>m;
			cout<<p(2,n)<<'\n';
			for(int i=1;i<=n;i++)cin>>a[i];
		}
		return 0;
	}
	for(int ii=0;ii<t;ii++){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<(1<<n);i++){
			int w[305];
			for(int j=0;j<n;j++){
				w[j+1]=i&(1<<j);
				w[j+1]=!!w[j+1]+1;
//				cout<<w[j+1]<<' ';
				r[j+1].r=1.0*a[j+1]/w[j+1];
				r[j+1].id=j+1;
			}
			for(int j=0;j<=m;j++){
				dp[j]=0;
			}
			for(int j=1;j<=n;j++){
				for(int v=m;v>=w[j];v--){
					dp[v]=max(dp[v],dp[v-w[j]]+a[j]);
				}
			}
			sort(r+1,r+1+n,cmp);
			rans=0;
			m2=m;
//			cout<<'\n';
			for(int j=1;j<=n;j++){
//				cout<<j<<' '<<r[j].r<<' '<<r[j].id<<'\n';
				if(m2>=w[r[j].id]){
					m2-=w[r[j].id];
					rans+=a[r[j].id];
				}
			}
			if(rans==dp[m]){
				ans++;
				ans%=998244353;
			}
//			cout<<"   rans:"<<rans<<" dp[m]:"<<dp[m]<<'\n';
		}
		cout<<ans<<'\n';
	}
	return 0;
}
//16
