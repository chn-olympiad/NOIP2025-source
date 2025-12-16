#include<bits/stdc++.h>
using namespace std;
int n,m,pre[8005],child[8005],cnt[8005],w[8005],ans;
vector<int>s[8005];
bool vis[10005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t>0){
		t--;
		ans=0;
		vector<int>sonn;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			s[i].clear();
			child[i]=0;
			pre[i]=0;
			w[i]=0;
			cnt[i]=0;
		}
		for(int i=2;i<=n;i++){
			cin>>pre[i];
			child[pre[i]]++;
		}
		for(int i=1;i<=n;i++)
		if(child[i]==0){
			w[i]=cnt[pre[i]];
			cnt[pre[i]]++;
			sonn.push_back(i);
		}
		for(size_t k=0;k<sonn.size();k++){
			int id=sonn[k];
			for(int i=id;i!=0;i=pre[i])w[pre[i]]=max(w[pre[i]],w[i]+1);
		}
		for(int i=1;i<=n;i++)s[i].push_back(w[i]);
		for(size_t k=0;k<sonn.size();k++){
			int id=sonn[k];
			for(int i=id;i!=0;i=pre[i])
			for(size_t j=0;j<s[i].size();j++)s[pre[i]].push_back(s[i][j]);
		}
		for(int i=1;i<=n;i++){
			memset(vis,0,sizeof(vis));
			for(size_t j=0;j<s[i].size();j++){
				vis[s[i][j]]=1;
			}
			int x=0;
			while(vis[x])x++;
			ans+=x;
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
