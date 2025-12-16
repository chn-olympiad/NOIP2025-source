#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
struct node{
	int x,y;
};
struct cmp{
	bool operator()(node a,node b){
		if(a.x==b.x)return a.y>b.y;
		return a.x>b.x;
	}
};
priority_queue<node,vector<node>,cmp> q;
ll n,m,ans,sum,mi=1e10;
int X[N],Y[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d %d",&X[i],&Y[i]);
		sum=X[i]+Y[i];
		mi=min(mi,sum);
		if(sum<mi){
			mi=sum;
		}
		q.push({X[i],Y[i]});
	}
	//printf("mi: %lld\n",mi/2);
	node p=q.top();
	int xmi=p.x;
	while(xmi*2<mi&&m>=xmi){
		ans++,m-=xmi;
		//printf("%d %d\n",xmi,p.y);
		q.pop();
		swap(p.x,p.y);
		q.push(p);
		p=q.top();
		xmi=p.x;
	}
	//printf("--%lld %lld\n",ans,m);
	ans+=m/mi*2;
	m=m-(m/mi)*mi;
	//printf("--%lld %lld\n",ans,m);
	
	p=q.top();
	xmi=p.x;
	//printf("%d\n",xmi);
	while(m>=xmi){
		ans++,m-=xmi;
		q.pop();
		swap(p.x,p.y);
		q.push(p);
		p=q.top();
		xmi=p.x;
	}
	printf("%lld",ans);
	return 0;
}
