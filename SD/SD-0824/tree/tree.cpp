#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e4+5;
int T,n,m,d[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	d[1]=0;
	while(T--){
		cin>>n>>m;
		vector<int> edge[N];
		for(int i=2;i<=n;i++){
			int a;
			cin>>a;
			edge[a].push_back(i);
			d[i]=d[a]+1;
		}
		if(m==1){
			cout<<n+1<<"\n";
		}
		if(m==2){
			int maxx=-1;
			ll ans=0;
			for(int i=2;i<=n;i++){
				int l=edge[i].size();
				if(d[i]==1&&l>0){
					ans+=l+2;
					maxx=max(maxx,l);
				}else if(d[i]==1) ans++;
			}
			cout<<ans+maxx+2<<"\n";
		}
	}
	return 0;
}

