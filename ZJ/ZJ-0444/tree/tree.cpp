#include<bits/stdc++.h>
using namespace std;
vector<int> v[8005][10];
int fa[8005];
int a[8005];
int t,n,m;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			v[x][t].push_back(i);
			v[i][t].push_back(x);
			fa[i]=x;
		}
		if(m==2){
			int maxx=0,ans=0;
			for(int i=0;i<v[1][t].size();i++){
				int now=v[1][t][i];
				a[now]=0;
				if(v[now][t].size()>1){
					a[now]=v[now][t].size()-1;
					ans+=a[now]+1;
					maxx=max(maxx,a[now]);
				}
				ans+=1;
				//cout<<ans<<endl;
			}
			ans+=maxx+2;
			cout<<ans<<endl;
			//for(int i=1;i<=n;i++)cout<<a[i]<<endl;
		}
	}
}//13 14
