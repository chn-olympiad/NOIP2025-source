#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN=100005;
ll n,m,ans;
struct node{
	int x,y,id;
}A[MAXN];
inline bool cmp(node a,node b){return a.x<b.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	int id1=0;
	for(int i=1;i<=n;i++){
		scanf("%d %d",&A[i].x,&A[i].y);
		A[i].id=i;
	}sort(A+1,A+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(id1==0)id1=i;
		else if(A[i].x+A[i].y<A[id1].x+A[id1].y)id1=i;
		else if(A[i].x+A[i].y==A[id1].x+A[id1].y&&A[i].x<A[id1].x)id1=i;
	}
	ll Sum=0;
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(i==id1)continue;
		if(m>=Sum)ans=max(ans,cnt+(m-Sum)/(A[id1].x+A[id1].y)*2);
		cnt++,Sum=Sum+A[i].x;
	}
	if(m>=Sum)ans=max(ans,cnt+(m-Sum)/(A[id1].x+A[id1].y)*2);
	cnt=1,Sum=A[id1].x;
	for(int i=1;i<=n;i++){
		if(i==id1)continue;
		if(m>=Sum)ans=max(ans,cnt+(m-Sum)/(A[id1].x+A[id1].y)*2);
		cnt++,Sum=Sum+A[i].x;
	}
	if(m>=Sum)ans=max(ans,cnt+(m-Sum)/(A[id1].x+A[id1].y)*2);
	printf("%lld",ans);
	return 0;
}
