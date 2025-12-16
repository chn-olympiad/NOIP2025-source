#include<bits/stdc++.h>
using namespace std;
int n,m,t,ans,u[100001];
struct node{
	int chu,ru;
	bitset<60>bs;
}arr[100001];
int G[1001][1001],tag[1001];
int val[10001];
queue<int>q;
inline int check(int x){
	for(int i=0;i<=n;i++){
		if(!arr[x].bs[i])return i;
	}return n;
}
inline int tpsort(){
	int sum=0;
	for(int i=1;i<=n;i++){
		arr[i].chu++;
		arr[u[i]].ru++;
		arr[i].bs=1<<(val[i]);
		if(arr[i].ru==0){
			q.push(i);
		}
	}while(!q.empty()){
		int t=q.front();
		q.pop();
		for(int i=0;i<tag[t];i++){
			int nex=G[t][i];
			arr[t].chu--;
			arr[nex].ru--;
			arr[nex].bs|=arr[t].bs; 
			if(arr[nex].ru==0){
				q.push(nex);
			}
		}sum+=check(t);
	}return sum;
}
inline void dfs(int x){
	if(x==n+1){
		ans=max(ans,tpsort());
		return;	
	}for(int i=0;i<=n;i++){
		val[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree1.in","r",stdin);
	freopen("tree1.out","w",stdout);
	cin>>t;
	while(t--){
		for(int i=2;i<=n;i++){
			tag[i]=0;
		}cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>u[i];
			G[i][tag[i]++]=u[i];
		}dfs(1);
		cout<<ans<<endl;
		ans=0;
	}fclose(stdin);
	fclose(stdout);
	return 0;
}
