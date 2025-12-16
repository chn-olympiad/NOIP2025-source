#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int c,t,dep[4005],sz[5005],fa[5005],ans,masz;
bool flag[5005];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(dep,0,sizeof(dep));
		memset(fa,0,sizeof(fa));
		memset(flag,0,sizeof(flag));
		int n,m;
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			dep[i]=dep[fa[i]]+1;
			sz[fa[i]]++;
		}
		for(int i=2;i<=n;i++){
//			if(dep[i]==2&&flag[i]==0){
//				sz[1]++;
//			}
			if(dep[i]==1){
				ans+=sz[i];
				masz=max(masz,sz[i]);
			}
		}
//		masz=max(sz[1],masz);
		ans+=masz;
		cout<<ans<<endl;
	}
}
