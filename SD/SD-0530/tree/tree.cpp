#include <bits/stdc++.h>
using namespace std;

const int N=80000 + 10;
int T;

struct point{
	int v;
	int fa;
	int vmax=-1;
}q[N];
int n,m;
int indeg[N];
queue <int> p;

void topsort(){
	for(int i=1;i<=n;i++){
		if(indeg[i]==0){
			p.push(i);

		}
	}
	
	while(!p.empty()){
		int u=p.front();p.pop();
	
		if(q[u].vmax!=-1){
			q[u].v=q[u].vmax+1;
			q[q[u].fa].vmax=max(q[q[u].fa].vmax,q[u].v);
			indeg[q[u].fa]--;
			if(indeg[q[u].fa]==0)p.push(q[u].fa);
			continue;
		}
		
		q[u].v=q[q[u].fa].vmax+1;
		q[q[u].fa].vmax++;
		indeg[q[u].fa]--;
		if(indeg[q[u].fa]==0)p.push(q[u].fa);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		memset(indeg,0,sizeof(indeg));
		
		while(!p.empty())p.pop();
		for(int i=0;i<=N;i++){
			q[i].fa=0;
			q[i].v=0;
			q[i].vmax=-1;
		}
		cin>>n>>m;
		
		for(int i=2;i<=n;i++){
			cin>>q[i].fa;
			indeg[q[i].fa]++;
		} 

		topsort();
		
		int cnt=0;
		for(int i=1;i<=n;i++){
			if(q[i].v-q[i].vmax==1){
				cnt=cnt+q[i].v+1;
			}
		}
		cout<<cnt<<endl;
	}
	
	
	return 0;
}
