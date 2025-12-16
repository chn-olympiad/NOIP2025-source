#include<bits/stdc++.h>
#include<queue>
#define ll long long
#define endl "\n"
#define pb push_back
#define ft first
#define pe(i) (1ll<<(i))
#define sd second
using namespace std;
const ll N=1e6+5,INF=0x3f3f3f3f3f3f3f3f,mod=998244353;
ll n,m,T,k;
ll C;
ll a[N],ans;
ll cnt;
struct dat{
	ll su,bo;
	bool operator<(const dat &s)const{
		if(su==s.su) return bo<s.bo;
		return su<s.su; 
	}
}b[N];
namespace sub1{
	ll g[N],f[N],bo[N];
	void sovle(){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			ans=0;
			for(int s=0;s<pe(n);s++){
				cnt=0;
				for(int j=1;j<=n;j++){
					bo[j]=f[j]=g[j]=0;
					if(s&pe(j-1)) b[++cnt]={a[j],2};
					else b[++cnt]={a[j]*2,1};
				}
				sort(b+1,b+1+cnt);
//				for(int j=1;j<=n;j++){
//					if(s&pe(j-1))cout<<2<<' ';
//					else cout<<1<<' ';
//				}
//				cout<<endl;
//				for(int i=n;i>=1;i--)cout<<b[i].su<<' '<<b[i].bo<<endl;
				ll su=m,boo=0,la=-1;
//				cout<<su<<endl;
				for(int i=n;i>=1;i--){
					if(b[i].bo==1){
						if(su>=1){
							bo[i]=1;
							su--;
						}
					}
					else{
						if(su>=2) bo[i]=1,su-=2;
					}
				}
//				for(int i=1;i<=n;i++)cout<<bo[i]<<' ';
//				cout<<endl<<endl;
				if(su==1){
					ll sum=-1;
					for(int i=1;i<=n;i++) if(bo[i]&&b[i].bo==1) {sum=b[i].su;break;}
					if(sum!=-1){
						for(int i=1;i<=n;i++) if((!bo[i]) &&b[i].bo==2&&b[i].su>sum/2) {boo=1;break;}
						
					}
				}
				else{
					ll sum[3],cc=0;
					for(int i=1;i<=n;i++) if(bo[i]&&b[i].bo==1&&cc<2) {sum[++cc]=b[i].su;if(cc==2)break;}
					if(cc==2){
						for(int i=1;i<=n;i++) if((!bo[i]) &&b[i].bo==2&&b[i].su>sum[1]/2+sum[2]/2) {boo=1;break;}
						
					}
				}
				if(!boo){ans++;ans%=mod;
				}
			}
			cout<<ans<<endl;
		}
	}
}
ll power(ll a,ll b){
	ll ans=1;
	for(;b;b>>=1,a=(a*a)%mod) if(b&1) ans=(ans*a)%mod;
	return ans;
}
int main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	if(C<=5){sub1::sovle();return 0;}
	if(C==18){while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<power(2,n);
	}
	return 0;
	}
	sub1::sovle();return 0;
	return 0;
}


