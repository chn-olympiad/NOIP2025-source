#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N=8e3+10;
ll T,p[N],sz[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>T;
	while(T--){
		memset(sz,0,sizeof sz);
		ll ans=0;
		ll n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			sz[p[i]]++;
		}
		if(m==2){
			ll ma=0;
			for(int i=1;i<=n;i++){
				if(p[i]==1){
					if(sz[i]>0){
						ans+=sz[i]+2;
						ma=max(ma,sz[i]);
					}else ans+=1;
				}
			}
			ans+=ma+2;
			cout<<ans<<"\n";
			continue;
		}
	}
	
	return 0;
}