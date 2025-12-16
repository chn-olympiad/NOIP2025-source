#include<cstdio>
#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#include<cmath>
#define ll long long
#define MOD (998244353)
using namespace std;
const int N=5010;
int c,T,n;ll m,a[N],ans;
void clr(){
	ans=0;
}
struct node{
	ll x,y,id;
}q[N],pp[N];
bool cmp(struct node a,struct node b){
	if(a.x*b.y==b.x*a.y){
//		return a.x>b.x;
		if(a.x==b.x)return a.id<b.id;
		return a.x>b.x;
	}
	return a.x*b.y>b.x*a.y;
}
bool cmp2(struct node a,struct node b){
	return a.x>b.x;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)q[i]=pp[i];
		q[n+1].x=0,q[n+1].y=1;
		sort(q+1,q+1+n,cmp);
		int nw=m;ll r1=0,r2=0;
//		cout<<"???"<<endl;
		for(int k3=1;k3<=n;k3++){
			if(!nw)break;
			if(nw==2){
				for(int k1=k3+2;k1<=n+1;k1++){
					if(q[k3+1].y==2&&q[k3].y==1&&q[k1].y==1&&q[k3+1].x>q[k3].x+q[k1].x){
						ans++;
//						cout<<k1<<" "<<k3<<endl;
						return;
					}
				}
			}
			if(nw>=q[k3].y)nw-=q[k3].y,r1+=q[k3].x;
		}
		return;
	}
	pp[x].x=a[x],pp[x].y=1,pp[x].id=x,dfs(x+1);
	pp[x].x=a[x],pp[x].y=2,pp[x].id=x,dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	init();
	scanf("%d%d",&c,&T);
	while(T--){
		clr();
		scanf("%d%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		dfs(1);
		printf("%lld\n",(1<<n)-ans);
	}
	return 0;
}
/*
0 1000
5 5
483903342 335678433 241951671 241951671 251607302

9

335678433 251607302 483903342(/2) 241951671 241951671
*/
