#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
const int N=2e5+10;
int x[N],y[N];
typedef pair<int,int>PII;
bool vis[N]; 
vector<PII>v;
vector<int>gen;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	int mi=1e18,mix=1e18,id=0;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<mi) mi=x[i]+y[i],mix=x[i],id=i;
		else if(x[i]+y[i]==mi&&x[i]<mix) mix=x[i],id=i; 
	}
	int ans=0;
	for(int i=1;i<=n;i++){
		if(x[i]<=mi/2) v.push_back({x[i],i});
	}
	sort(v.begin(),v.end());
	bool f=0;
	for(int i=0;i<v.size();i++){
		if(m>=v[i].first){
			ans++,m-=v[i].first;
			if(v[i].second==id) f=1;
			else vis[v[i].second]=1;
		} 
	}
	if(f==0){
		ans+=(m/mi)*2;
		m=m%mi;
	}
	else{
		if(m>=(mi-mix)) ans++,m-=(mi-mix);
		if(m>=mi){
			ans+=(m/mi)*2;
			m=m%mi;
		}
	}
	for(int i=1;i<=n;i++){
		if(vis[i]==1) gen.push_back(y[i]);
		else if(vis[i]==0) gen.push_back(x[i]);
	}
	sort(gen.begin(),gen.end());
	for(int i=0;i<gen.size();i++){
		if(m>=gen[i]) ans++,m-=gen[i];
	}
	cout<<ans;
	return 0;
}  
/*
2 12
4 1
3 3 
*/
