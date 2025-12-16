#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll t,n,m,ans[8050],c[8050],to[8050];
map<int,int> mp;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(c,0,sizeof(c));
		mp.clear();
		for(ll i=2;i<=n;i++){
			ll x;
			cin>>x;
			c[x]=i;
			mp[i]=x;
		}
		if(m==1){
			cout<<n+1<<endl;
			continue;
		}
		if(m==0){
			cout<<1<<endl;
			continue;
		}
		if(m==2){
			memset(ans,0,sizeof(ans));
			memset(to,0,sizeof(to));
			for(ll i=1;i<=n;i++){
				if(!c[i]) to[mp[i]]++;
			} 
			for(ll i=1;i<=n;i++){
				if(to[i]) ans[1]++;
			} 
			for(int i=1;i<=n;i++){
				if(!c[i]) ans[mp[i]]++;
			}
			for(int i=1;i<=n;i++){
				ans[1]+=ans[i];
			}
			cout<<ans[1]+1<<endl;
		}
	}

	return 0;
}

