#include <bits/stdc++.h>
using namespace std;
int t,n,m,ans=0;
vector <int> f[8005];
int h[8005];
queue <int> q;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			int a;
			cin>>a;
			f[a].push_back(i);
			h[a]++;
		}
		q.push(1);
		while(!q.empty()){
			int to=q.front();
			for(int i=0;i<f[to].size();i++){
				q.push(f[to][i]);
			}
			ans+=h[to];
		}
		cout<<ans<<endl;
	}
}
