#include <bits/stdc++.h>
#define ri register int
using namespace std;

inline int read(){
	int ret=0; bool f=1; char c;
	while(!isdigit(c=getchar())) if(c=='-') f=0;
	while(isdigit(c)) ret=(ret<<3)+(ret<<1)+(c^48),c=getchar();
	return f ? ret : ~ret+1;
}

struct Leaf{
	int dep,sub;
	bool operator<(const Leaf &x)const{
		return dep<x.dep;
	}
}temp;

int t,n,m,p[10010],u,su[10010],val[10010],depth[10010];
long long ans;
bitset<10010> le,vis;
vector<int> z[10010],leaf;
queue<int> q;
priority_queue<Leaf> pq;

void write(queue<int> q){
	while(!q.empty()){
		printf("%d ",q.front());q.pop();}
	putchar('\n');
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	t=read();
	while(t--){
		le.reset();vis.reset();
		for(ri i=1;i<=n;i++) su[i]=0,val[i]=0,z[i].clear();
		leaf.clear();
		//reset
		
		n=read(),m=read(); ans=0;
		for(ri i=2;i<=n;i++) p[i]=read(),depth[i]=depth[p[i]]+1,z[p[i]].push_back(i);
		//read
		
		queue<int> q;
		q.push(1);
		while(!q.empty()){
//			write(q);
			u=q.front();q.pop();
			if(z[u].size()==0) le[u]=1,leaf.push_back(u);
			else for(int i:z[u]) q.push(i);
		}
		//find leaf
		
		for(int i:leaf){
			temp.sub=p[i],temp.dep=depth[p[i]];
			pq.push(temp);
			val[i]=(su[p[i]]++);
//			printf("leaf: val[%d]=%d p[%d]=%d\n",i,val[i],i,p[i]);
			if(val[i]==0) ans++;
		}
		
		if(pq.top().dep==n-1){
			printf("%lld\n",n*(n+1)/2);
			while(!pq.empty()) pq.pop();
			continue;
		}
		
		while(!pq.empty()){
			auto i=pq.top();pq.pop();
			int sub=i.sub;
			if(vis[sub]) continue;
			vis[sub]=1;
//			printf("sub=%d su[%d]=%d dep[%d]=%d\n",sub,sub,su[sub],sub,depth[sub]);
			ans+=su[sub]+1;
			if(p[sub]==0) continue;
			temp.sub=p[sub],temp.dep=depth[p[sub]];
			pq.push(temp);
			su[p[sub]]=max(su[p[sub]],su[sub]+1);
		}
		printf("%lld\n",ans);
	}

	return 0;
}//By ZCY
