#include<bits/stdc++.h>
using namespace std;
int t,n,m,s,ans;
int sum[8005],p[8005];
bool mx[8005];
vector<int> v[8005];
queue<int> q;
int dfs(int x){
	if(v[x].size()==0)return 0;
	for(auto i:v[x]){
		sum[x]+=dfs(i)+1;
	}
	return sum[x];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		for(int i=1;i<=n;i++){
			v[i].clear();sum[i]=0;p[i]=0;
		}
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;scanf("%d",&x);
			v[x].push_back(i);
		}
		s=dfs(1),ans=0;
		p[1]=1;
		for(int i=1;i<=n;i++){
			if(v[i].size()==0)continue;
			int k=0,mx=-1;
			for(auto j:v[i]){
				if(sum[j]+1>mx){
					mx=sum[j]+1;
					k=j;
				}
			}
			p[k]+=1;
			p[i]+=mx+v[i].size()-1;
		}
		for(int i=1;i<=n;i++)ans+=p[i];
		cout<<ans<<endl;
	}
	return 0;
} 
