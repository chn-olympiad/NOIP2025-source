#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,m;
const int N=5010,mod=998244353,M=1e4+10;
int a[N],w[N],f[N];
struct ayin{
	double p;
	int id;
}k[N];
bool cmp(ayin x,ayin y){
	if(x.p!=y.p) return x.p>y.p;
	if(a[x.id]!=a[y.id]) return a[x.id]>a[y.id];
	return x.id<y.id;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		int ans=0;
		for(int s=0;s<(1<<n);s++){
			memset(f,0,sizeof(f));
			for(int j=0;j<n;j++){
				if(s&(1<<j)) w[j+1]=2;
				else w[j+1]=1;
				k[j+1].p=a[j+1]*1.0/w[j+1],k[j+1].id=j+1;
			}
			sort(k+1,k+n+1,cmp);
			int ans1=0,r=m;
			for(int i=1;i<=n;i++){
//				cout<<k[i].id<<" "<<k[i].p<<"\n";
				if(r>=w[k[i].id]){
					r-=w[k[i].id],ans1+=a[k[i].id];
				}
			}
			for(int i=1;i<=n;i++){
				for(int j=m;j>=w[i];j--){
					f[j]=max(f[j],f[j-w[i]]+a[i]);		
				}
			}
			if(ans1>=f[m]) ans=(ans+1)%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

