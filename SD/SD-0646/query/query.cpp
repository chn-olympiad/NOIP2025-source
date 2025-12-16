#include<bits/stdc++.h>
#include<queue>
#define ll long long
#define endl "\n"
#define pb push_back
#define ft first
#define sd second
using namespace std;
const ll N=1e6+5,INF=0x3f3f3f3f3f3f3f3f,mod=998244353;
ll n,m,T,k;
ll a[N],an[N];
ll g[N];
namespace sub1{
	void sovle(){
		for(int i=1;i<=n;i++) cin>>a[i],g[i]=g[i-1]+a[i];
		cin>>T;
		while(T--){
			ll L,R;
			cin>>L>>R;
			for(int i=1;i<=n;i++) an[i]=-INF;
			for(int l=1;l<=n;l++){
				ll sum=-INF;
				for(int r=min(l+R-1,n);r>=l;r--){
					if(r>=l+L-1)sum=max(sum,g[r]-g[l-1]);
					an[r]=max(an[r],sum);
				}
			}
			unsigned ll ans=0;
			unsigned ll x=0;
			for(int i=1;i<=n;i++){
				x=0;
				x=x+(i*an[i]);
				ans^=x;
			} 
//			for(int i=1;i<=n;i++) cout<<an[i]<<' ';
			cout<<ans<<endl;
			
		}
	}
}
int main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	sub1::sovle();return 0;
	if(n<=3000){
	}

	return 0;
}


