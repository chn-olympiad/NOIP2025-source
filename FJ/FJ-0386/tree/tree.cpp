#include<bits/stdc++.h>
using namespace std;
template<typename T>void read(T &x){
	x=0;int bj=0;char s=getchar();
	while(s<'0'||s>'9'){
		if(s=='-')bj=1;
		s=getchar();
	}
	while(s>='0'&&s<='9')x=x*10+(s^48),s=getchar();
	if(bj)x=-x;
}
template<typename T>void write(T x){
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int t,n,m,p[8008],sd[8008],jl[8008],qz[8008];
long long sum=0;
vector<int> tree[8008];
void bfs(){
	queue<int> q;
	q.push(1);
	sd[1]=0;
	while(!q.empty()){
		int ls=q.front();
		q.pop();
		for(int i=0;i<int(tree[ls].size());i++){
			int z=tree[ls][i];
			sd[z]=sd[ls]+1;
			q.push(z);
		}
	}
}
void dfs(int x){
	if(x==0){
		qz[1]=jl[1];
		return;
	}
	for(int i=1;i<=n;i++){
		if(sd[i]==x){
			if(int(tree[i].size())==0){
				qz[i]=jl[p[i]];
				jl[p[i]]++;
				continue;
			}
			qz[i]=jl[i];
			jl[p[i]]=max(jl[p[i]],qz[i]+1);
		}
	}
	dfs(x-1);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(t);
	while(t--){
		sum=0;
		read(n),read(m);
		for(int i=1;i<=n;i++){
			tree[i].clear();
			jl[i]=0;
			qz[i]=0;
		}
		for(int i=2;i<=n;i++){
			read(p[i]);
			tree[p[i]].push_back(i);
		}
		bfs();
		dfs(m);
		for(int i=1;i<=n;i++){
			if(int(tree[i].size())==0){
				if(qz[i]==0){
					sum++;
				}
				continue;
			}
			sum+=qz[i]+1;
		}
		write(sum);
		cout<<"\n";
	}
	return 0;
}
