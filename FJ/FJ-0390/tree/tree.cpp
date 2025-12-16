#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int t,n,m,fa[N],sum,temp[N],x,bbb[N],op=0;
int nbs[N],cnt;
struct edge{
	int ed,next;
}b[N];
void add(int x,int y){
	cnt++; b[cnt].ed=y; b[cnt].next=nbs[x]; nbs[x]=cnt;
}
int gre(int u){
	int maxg=0,t=0,th;
	for(int i=nbs[u];i;i=b[i].next){
		int v=b[i].ed;
		if(!gre(v)) t++;
		if(maxg<temp[v]){
			maxg=temp[v];
			th=v;
		}
	}
//	if(H[th]-H[u]<=H[u]) maxg++;
	sum+=(maxg+1+t);
//	cout<<maxg+1+t<<"+";
	return temp[u]=maxg+t;
}
void ruge(){
	scanf("%d%d",&n,&m);
	cnt=0;sum=0;
	fill(nbs,nbs+n+1,0);
	fill(bbb,bbb+n+1,0);
	op=0;
	x=0;
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
		add(fa[i],i);
		if(fa[i]==1) x++;
		bbb[fa[i]]++;
		if(fa[i]!=1) op=max(bbb[fa[i]],op);
	}
	if(m==1){
		cout<<n+1<<'\n';
		return ;
	}
	if(m==2){
		cout<<op+2+n+1<<'\n';
		return ;
	}
//	cout<<n<<' '<<m<<'\n';
//	for(int i=1;i<=n;i++){
//		cout<<fa[i]<<' ';
//	} cout<<'\n';
	gre(1);
	cout<<sum<<'\n';
//	for(int i=1;i<=n;i++) cout<<temp[i]<<' ';
//	cout<<'\n';
	return ;
}
int main(){
	fa[1]=1;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		ruge();
	}
	return 0;
}
