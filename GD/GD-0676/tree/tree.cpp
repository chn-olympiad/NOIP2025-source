#include<bits/stdc++.h>
using namespace std;
	int T,n,m,p,ans,a[8002],cnt;
	vector<int>g[8002];
int build(int x){
	int mx=0;int c=0;
	for(int i:g[x]){
		if(g[i].size()==0){//son:leaf
			c++;
		}
		else{
			mx=max(mx,build(i));
		}
	}
	
	if(c==g[x].size()){//all son leaf
		a[x]=c;
		ans+=a[x]+2;
		return a[x];
	}
	else{if(c>0)ans++;
		a[x]=mx+1;
		ans+=a[x]+1;
		return a[x];
	}
	
}
int main(){
//	freopen("t.txt","r",stdin);
//	freopen("t.out","w",stdout);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>T;while(T--){
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++){g[i].clear();a[i]=0;
		}
		for(int i=2;i<=n;i++){
			cin>>p;
			g[p].push_back(i);
		}
		int t=build(1);
		
//		for(int i=1;i<=n;i++){
//			cout<<i<<" "<<a[i]<<endl;
//		}
		
		cout<<ans<<endl;
	}
	
	return 0;
}
