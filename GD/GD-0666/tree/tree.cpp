#include<bits/stdc++.h>
using namespace std;
long long to[10005],c[10005],r[10005];
bool vis[10005],from[10005];
long long ans=0;
int head[10005];
int tot=0;
struct n{
	int to,nextt;
}n[10005];
void add(int x,int y){
	n[++tot].to=y;
	n[tot].nextt=head[tot];
	head[tot]=x;
}
void find(int st){
	long long mx=0;
	int ccc=0;
	int v;
	for(int i=head[st];head[i]!=0;i=n[i].nextt){
		v=n[i].to;
		cout<<v;
		if(!vis[v]){
			mx=max(mx,c[v]);
			ccc=v;
		}
	}
	ans=ans+mx;
	if(v!=0){
		find(v);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	

	while(t--){
		memset(to,0,sizeof(to));
		memset(c,0,sizeof(c));
		memset(vis,0,sizeof(vis));
		memset(from,0,sizeof(from));
		long long n,m;
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			c[i]=1;
		}
		for(int i=2;i<=n;i++){
			cin>>to[i];
			add(to[i],i);
			long long k=i;
			while(to[k]!=0){
				vis[i]=1;
		
				vis[k]=0;
				k=to[k];
				c[k]++;
			}
			
		}
		find(1);
		
		cout<<ans<<"\n";
	}
} 
