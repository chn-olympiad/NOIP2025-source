#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> PII;
const ll mod=998244353;
const ll N=1e4+5,A=5e8;
ll a[N],n,m;
PII b[N];ll v[N];ll dp[N];
bool cmp(PII x,PII y){
	if(x.first==y.first&&a[x.second]==a[y.second])return x.second>y.second;
	else if(x.first==y.first)return a[x.second]>a[y.second];
	else return x.first>y.first;
}
ll qp(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res*=a,res%=mod;
		a*=a;a%=mod;b>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll c,t;cin>>c>>t;
	while(t--){
		memset(a,0,sizeof a);
		memset(b,0,sizeof b);
		memset(v,0,sizeof v);
		memset(dp,0,sizeof dp);
		cin>>n>>m;
		bool flaga=0,flagb=0;
		for(ll i=1;i<=n;i++)cin>>a[i];
		for(ll i=2;i<=n;i++){
			if(a[i]!=a[i-1])flaga=1;
			if(a[i]<=A)flagb=1;
		}	
		if(n<=30){
			ll cnt=0;ll ans=0;
			ll mm=m;
			for(ll sta=0;sta<=(1<<n)-1;sta++){//0Îª1£¬1Îª2 
				memset(v,0,sizeof v);
				memset(b,0,sizeof b);
				memset(dp,0,sizeof dp);
				mm=m;ans=0;
				for(ll i=1;i<=n;i++){
					ll w=((sta>>(i-1))&1)+1;
					//cout<<(sta>>i)<<" "<<((sta>>i)&1)<<endl;
					v[i]=w;
					if(w==1)b[i].first=a[i]*2;
					else if(w==2)b[i].first=a[i];
					b[i].second=i;
				}
				sort(b+1,b+1+n,cmp);
				for(ll i=1;i<=n;i++){
					if(mm<=0)break;
					ll x=b[i].first,y=b[i].second;
					ll w=v[y];
					if(w==1&&mm>=1)mm--,ans+=x/2;
					else if(w==2&&mm>=2)mm-=2,ans+=x;
				}
				for(ll i=1;i<=n;i++)
					for(ll j=m;j>=v[i];j--)
						dp[j]=max(dp[j],dp[j-v[i]]+a[i]);
				if(ans==dp[m])cnt++,cnt%=mod;
			} 
			cout<<cnt<<'\n';
		}
		else if(m==2){
			sort(a+1,a+1+n);
			//an=1
			ll cnt=qp(2,n-1);
			//an=2
			for(ll i=n-1;i>=1;i--){
				for(ll j=i-1;j>=1;j--){
					if(a[j]*2>a[n])cnt+=qp(2,j-1),cnt%=mod;
					else if(a[j]*2==a[n]){
						if(a[i]==a[j])cnt+=qp(2,j-1),cnt%=mod;
						else cnt+=qp(2,j-1),cnt%=mod;
					}
					else if(a[j]*2<a[n]&&a[i]*2>a[n]){
						if(a[j]+a[i]>=a[n])cnt+=qp(2,j-1),cnt%=mod;
						else continue;
					}
					else if(a[j]*2<a[n]&&a[i]*2==a[n])cnt+=qp(2,j-1),cnt%=mod;
					else if(a[j]*2<a[n]&&a[i]*2<a[n])cnt+=qp(2,j-1),cnt%=mod;
				}
			}
			cnt%=mod;
			cout<<cnt<<'\n';
		}
		else if(m==2*n-1){
			ll cnt=qp(2,n);
			cout<<cnt<<'\n';
		}
		else if(m==2*n-2){
			sort(a+1,a+1+n);
			ll cnt=qp(2,n);
			if(a[1]*2>a[2]&&a[1]!=a[2])cnt--;
			cout<<cnt<<'\n';
		}
		else if(!flaga){
			ll cnt=qp(2,n+1);
			cout<<cnt<<'\n';
		}
		else if(!flagb){
			ll cnt=qp(2,n+1);
			cout<<cnt<<'\n';
		}
	}
	return 0;
}
