#include<bits/stdc++.h>
using namespace std;
int t,n,m,ans;
struct node{
	int f,b,n,v,d,a;
}p[8080];
int f[8080];

int deep(int i){
	int x=0;
	while(i){
		i=p[i].f;
		x++;
	}
	return x-1;
}

void dfsn(int r){
	if(!f[r]) p[r].n=1;
	if(!f[r]&&!p[r].b){
		p[r].a=0;
		p[r].v=1;
		return;
	}
	if(f[r]){
		dfsn(f[r]);
		int k=f[r];
		while(k){
			p[r].n+=p[k].n;
			p[r].a=max(p[r].a,p[k].a+1);
			p[r].v+=p[k].v;
			k=p[k].b;
		}
		p[r].n++;
		p[r].v+=p[r].a+1;
	}
	if(p[r].b){
		dfsn(p[r].b);
		if(!f[r])
			p[r].a=p[p[r].b].a+1;
	}
	return;
}

void dfs(int r){
	if(f[r]&&p[r].d*p[r].n>p[r].v){
		//cout<<p[r].d*p[r].n<<" "<<p[r].v<<endl;
		ans+=p[r].d*p[r].n-p[r].v;
		return;
	}
	if(f[r]){
		dfs(f[r]);
	}
	if(p[r].b){
		dfs(p[r].b);
	}
	return;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(p,0,sizeof(p));
		memset(f,0,sizeof(f));
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			cin>>p[i].f;
			p[i].d=deep(i);
			p[i].b=f[p[i].f];
			f[p[i].f]=i;
		}
		dfsn(1);
		ans=p[1].v;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
