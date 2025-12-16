#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define maxn 5010
const unsigned long long mod=998244353;
ll m,n,Map[maxn],a[maxn],c,t;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	Map[0]=1;
	for(int i=1;i<=5000;i++){
		Map[i]=Map[i-1]*2;
		Map[i]%=mod;
		if(!Map[i]) cout<<i<<'\n';
	}
	cin>>c>>t;
	if(c==18){	
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<Map[n]<<'\n';
		}
	}
	if(c==17){
		while(t--){
			cin>>n>>m;
			ll Min=1e12,Minn=1e12;
			for(int i=1;i<=n;i++) cin>>a[i],Min=min(Min,a[i]);
			ll cnt=0;
			for(int i=1;i<=n;i++) if(Min==a[i]) cnt++;
			for(int i=1;i<=n;i++) if(Min!=a[i]) Minn=min(Minn,a[i]);
			if(cnt==1&&Min*2>Minn) cout<<Map[n]-1<<'\n';
			else cout<<Map[n]<<'\n';
		}
	}
	if(c<=5){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			ll cnt=0
		}
	}
	return 0;
}
