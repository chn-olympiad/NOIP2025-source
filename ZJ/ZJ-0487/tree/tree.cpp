#include<bits/stdc++.h>
using namespace std;
int t;
struct node{
	int v,fa,zi,mi,fn,ma,h;
}p[8003];
//struct cmp{
//	int b;
//	bool operator <(cmp a)const{
//		return p[a.b].fn < p[b].fn;
//	}
//};
bool bj(int a,int b){
	return p[a].fn < p[b].fn;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		long long sum = 0;
		int n,m,maxn = 0,ids = 0;
		scanf("%d%d",&n,&m);
		node p[8003];
		int g[8003];
		vector<int> v[8003];
		memset(g,0,sizeof(g));
		p[0].zi = -1;
		p[1].zi = 1;
		p[1].v = 0;
		p[1].mi = 0;
		p[1].fn = 0;
		p[1].ma = 0;
		p[1].h = 1;
		for(int i = 2;i <= n;i++){
			int ls;
			scanf("%d",&ls);
			p[i].fa = ls;
			v[ls].push_back(i);
			p[i].zi = 1;
			p[i].v = 0;
			g[ls]++;
			p[i].fn = 0;
			p[i].ma = 0;
			p[i].h = 1;
		}
		queue<int> q,op;
		vector<int> vs;
		op.push(1);
		while(!op.empty()){
			int ls = op.front();op.pop();
			//if(ls == 13) printf("%d\n",op.size());
			vs.push_back(ls);
			for(int i = 0;i < v[ls].size();i++){
				p[v[ls][i]].fn = p[ls].fn + 1;
				maxn = max(p[v[ls][i]].fn,maxn);
				op.push(v[ls][i]);
			}
		}
		sort(vs.begin(),vs.end(),bj);
		for(int i = vs.size() - 1;i >= 0;i--){
			q.push(vs[i]);
		}
		while(!q.empty()){
			int ls = q.front();q.pop();
			if(ls == 1){
				int maxn = 0;
				for(int i = 0;i < v[1].size();i++){
					sum += p[v[1][i]].h;
					maxn = max(maxn,p[v[1][i]].zi);
				}
				sum += maxn + 1;
				break;
			}
			p[p[ls].fa].zi += p[ls].zi;
			if(p[p[p[ls].fa].ma].zi < p[ls].zi) p[p[ls].fa].ma = ls;
			if(p[ls].zi > 1){
				p[ls].h = p[p[ls].ma].h + p[ls].zi;
			}
			//printf("%d %d %d\n",p[p[ls].fa].v,ls,sum);
		}
		printf("%lld\n",sum);
	}
	return 0;
}


