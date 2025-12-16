#include<bits/stdc++.h>
using namespace std;
int b[10010],a[10010],dxi,T,n,m,rd[10010],tg[10010],p[10010];
vector<int> tr[10010];
void dfs(int x){
	b[a[x]]++;
	dxi=max(dxi,a[x]);
	for(int i=0;i<tr[x].size();i++)dfs(tr[x][i]);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		queue<int> q;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			rd[i]=0;
			tg[i]=0;
			a[i]=0;
		}
		p[1]=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			tr[p[i]].push_back(i);	
			rd[p[i]]++;
		}
		for(int i=1;i<=n;i++){
			if(rd[i]==0){
				a[i]=tg[p[i]];
				rd[p[i]]--;
				tg[p[i]]++;
				if(rd[p[i]]==0){
					q.push(p[i]);
				}
			}
		}
		while(!q.empty()){
			int x=q.front();
			q.pop();
			int maxi=0;
			for(int i=0;i<tr[x].size();i++){
				maxi=max(maxi,a[tr[x][i]]);
			}
			a[x]=maxi+1;
			rd[p[x]]--;
			if(rd[p[x]]==0&&p[x]!=0){
				q.push(p[x]);
			}
		}
		long long ans=0;
		for(int i=1;i<=n;i++){
//			cout<<a[i]<<" ";
			memset(b,0,sizeof(b));
			dxi=0;
			dfs(i);
//			cout<<dxi<<endl;
			for(int j=0;j<=dxi+1;j++){
				if(b[j]==0){
					ans+=j;
					break;
				}
			}
		}
		cout<<ans;
		cout<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
