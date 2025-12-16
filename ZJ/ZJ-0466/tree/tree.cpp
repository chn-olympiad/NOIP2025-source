#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e6+5;
ll t,n,m;

ll f[N],w[N],ans;

vector<int> vec[N]; 

void dfs(int u,int fa,int cnt){
	for(int i=0;i<vec[u].size();i++){
		int to=vec[u][i];
		if(vec[to].size()==0){
			w[to]=cnt;
			cnt++;
		}
		else{
			dfs(to,u,0);
		}
	}
	for(int i=0;i<vec[u].size();i++){
		int to=vec[u][i];
		w[u]=max(w[u],w[to]+1);
	}
}


int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		ans=0;
		for(int j=1;j<=n;j++){
			vec[j].clear();
			f[j]=0;
			w[j]=0;
		}
		for(int j=1;j<n;j++){
			int p;
			cin>>p;
			f[j+1]=p;
			vec[p].push_back(j+1);
		}
		dfs(1,0,0);
		for(int j=1;j<=n;j++){
			if(vec[j].size()==0&&w[j]==0){
				ans+=1;
			}
			else if(vec[j].size()!=0){
				ans+=w[j]+1;
			}
		}
		cout<<ans<<endl;
	}
}