#include<bits/stdc++.h>
using namespace std;
int fa[114514];
vector<int> a;
int tong[114514];
bool cmp(int x,int y){
	return fa[x]>fa[y];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		a.clear();
		for(int i=1;i<=n;i++) tong[i]=0;
		for(int i=2;i<=n;i++) cin>>fa[i];
		int zi=0;
		for(int i=2;i<=n;i++){
			if(fa[i]==1) zi++;
			else{
				if(tong[fa[i]]==0){
					a.push_back(fa[i]);
				}
				tong[fa[i]]++;
			}
		}
		sort(a.begin(),a.end(),cmp);
		int ans=0;
		int maxx=0;
		for(int i=0;i<a.size();i++){
			maxx=max(maxx,tong[a[i]]);
			if(i==0) ans+=1+tong[a[i]]+1;
			else ans+=1+tong[a[i]];
		}
		ans+=maxx+zi+1;
		cout<<ans<<"\n";
	}
}
