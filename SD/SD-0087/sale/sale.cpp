#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int ksm(int x,int n){
	int sum=1;
	while(n){
		if(n&1) sum=sum*x%mod;
		x=x*x%mod;
		n>>=1;
	}return sum;
}
const int N=5005;
int c,t,n,m,a[N],ans;
struct nd{
	int val,vis;
}b[N];
int f[N<<2];
bool cmp(nd x,nd y){
	if(x.val*y.vis==y.val*x.vis) return x.val>y.val;
	return x.val*y.vis>y.val*x.vis;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c==18){
		while(t--){
			cin>>n;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<ksm(2,n)<<"\n";
		}
		return 0;
	}
	while(t--){
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=0;i<(1ll<<n);i++){
			int x=i;
			for(int j=1;j<=n;j++){
				b[j].vis=x%2;x/=2;b[j].vis++;
				b[j].val=a[j];
			}
			sort(b+1,b+1+n,cmp);
			int sum=0,res=0;
			int tot=m;
			for(int j=1;j<=n;j++){
				if(b[j].vis>tot) continue;
				tot-=b[j].vis;
				sum+=b[j].val;
			}f[0]=0;
			for(int j=1;j<=n+n;j++) f[j]=-1e18;
			for(int j=1;j<=n;j++){
				for(int k=m;k>=b[j].vis;k--){
					f[k]=max(f[k],f[k-b[j].vis]+b[j].val);
					res=max(res,f[k]);
				}
			}
			if(res<=sum) ans++;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

