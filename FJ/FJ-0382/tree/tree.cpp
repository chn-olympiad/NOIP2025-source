#include<bits/stdc++.h>
using namespace std;
int t,n,m,a,s[8010],ans;//每个点的S
int f[8010];//每个点的父节点（数值更小）
int ind[8010];//入度 
int fl[8010];//层数 
void update(int y,int x) {
	s[x]=max(s[y]+1,s[x]);
	if(x==1)return;
	update(x,f[x]);
	return;
}
void add(int x,int y) {
	f[x]=y;
	s[y]++;
	ind[y]++;
	fl[x]=fl[y]+1;
	update(y,f[y]);
	return;
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--) {
		scanf("%d%d",&n,&m);
		memset(s,0,sizeof(s));
		memset(f,0,sizeof(f));
		f[1]=1;
		for(int i=2; i<=n; i++) {
			scanf("%d",&a);
			add(i,a);//大指小
		}
		for(int i=1; i<=n; i++)ans+=s[i];
		printf("%d\n",ans);
	}
	return 0;
}

