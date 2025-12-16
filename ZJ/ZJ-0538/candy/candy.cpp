#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int x,id;
}z[100005];
bool cmp(node a,node b){
	return a.x<b.x;
}
int n,m,x[100005],y[100005],sum=0,k=0,ans=0,qwe=0,asd=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		z[i].x=x[i]+y[i];
		z[i].id=i;
	}
	sort(z+1,z+n+1,cmp);
	sum=m/z[1].x;
	int xx=x[z[1].id],yy=y[z[1].id],flag=1;
	x[z[1].id]=1000000001;
	sum*=2;
	ans=m%z[1].x;
	int maxn=sum;
	sort(x+1,x+n+1);
	for(int i=1;i<=n&&sum>=0;i++){
		ans-=x[i];
		while(ans<0&&sum>=0)
			if(flag)ans+=yy,flag=0,sum--;
			else ans+=xx,flag=1,sum--;
		sum++;
		maxn=max(maxn,sum);
		if(sum+1<maxn)break;
	}
	printf("%lld",maxn);
	return 0;
}