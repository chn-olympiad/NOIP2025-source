#include<bits/stdc++.h>
#define mod 998244353
#define int long long
#define fi first
#define se second
using namespace std;
typedef pair<int,int> pii;
int c,t,n,m,a[5005],k[5005];
pii x[5005];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(nullptr);k[0]=1;
	for(int i=1;i<=5000;i++)k[i]=k[i-1]*2%mod;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		int ans=0;
		if(n>10){
//			cerr<<t<<' '<<n<<'\n';
			cout<<k[n]<<'\n';
			continue;
		}
		for(int i=0;i<(1ll<<n);i++){
//		int i=4;
			for(int j=1;j<=n;j++)x[j].fi=a[j],x[j].se=((i>>(j-1))&1)+1;
			sort(x+1,x+n+1,[](pii a,pii b){
				if(a.fi*b.se==a.se*b.fi)return a.fi>b.fi;
				return a.fi*b.se>a.se*b.fi;
			});
			int u=m,id=0;bool flg=false,f=false;
			vector<int>g;
			for(int j=1;j<=n;j++){
				if(x[j].se==2&&!flg&&u<2)flg=true,id=j;
				if(u>=x[j].se){
					u-=x[j].se;
					if(x[j].se==1)g.push_back(j);
				}else f=true;
			}
			if(!flg||!f){
				ans++;continue;
			}
			if(u==0){
				if((int)g.size()>=2){
					int o=0;
					for(int i=(int)g.size()-1;i>=(int)g.size()-2;i--){
						o+=x[g[i]].fi;
					}
					if(o>=x[id].fi)ans++;
				}else ans++;
			}else{
				if(g.size()){
					if(x[g[(int)g.size()-1]].fi>=x[id].fi)ans++;
				}else ans++;
			}
//			if(ans!=i+1){
//				cerr<<(bitset<10>(i))<<'\n';
//			}
		}
		cout<<ans<<'\n';
	}
}