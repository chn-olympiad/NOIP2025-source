#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[105],x,head[105],sum,e[105],ans,o;
struct D{
	int to,net;
}es[205];
void add(int k,int g){
	es[++sum].to=g;
	es[sum].net=head[k];
	head[k]=sum;
}
int dfs2(int k,int g){
	int sum=(1<<e[k]);
	for(int i=head[k];i;i=es[i].net){
		int v=es[i].to;
		if(v!=g)
		sum|=dfs2(v,k);
    }
    for(int i=0;i<=n+1;i++){
    	if((sum&(1<<i))==0){
    		o+=i;
    		break;
		}
	}
    return sum;
}
void dfs(int k){
	if(k==n){
		o=0;
		dfs2(1,0);
		ans=max(ans,o);
		return;
	}
	for(int i=0;i<=n;i++){
		e[k+1]=i;
		dfs(k+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(head,0,sizeof(head));
		sum=0;
		for(int i=2;i<=n;i++){
			cin>>x;
			add(x,i);
			add(i,x);
		}
		if(n<=7){
			dfs(0);
			cout<<ans<<endl;
		}
	}
}

