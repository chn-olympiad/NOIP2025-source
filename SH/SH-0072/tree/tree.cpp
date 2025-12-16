#include<bits/stdc++.h>
using namespace std;
int T,n,m,p[29];
map<int,int> f[29];
vector<pair<int,int> > v;
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++) cin>>p[i];
	for(int i=1;i<=n;i++){
		f[i].clear();
		f[i][0]=0;f[i][1]=1;
		for(int j=1;j<n;j++) f[i][(1<<j)]=0;
	}
	for(int i=n;i>=1;i--){
		v.clear();
		for(auto j:f[i]){
			for(int k=0;k<n;k++)if(!(j.first&(1<<k))){
				j.second+=k;
				break;
			}
			if(j.first==(1<<n)-1) j.second+=n+1;
			if(i!=1){
				for(auto k:f[p[i]]){
					int l=j.first|k.first;
					v.push_back(make_pair(l,f[p[i]][k.first]+j.second));
				}
			}
		}
		for(auto k:v) f[p[i]][k.first]=max(f[p[i]][k.first],k.second);
	}
	int ans=0;
	for(auto j:f[1]) ans=max(ans,j.second);
	cout<<ans<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) solve();
	return 0;
}
