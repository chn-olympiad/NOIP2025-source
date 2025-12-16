#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef pair<int,int> pr;
#define fi first
#define se second
pr x[100005];
pr x_y[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,u,v;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld%lld",&u,&v),x[i]=pr({u,i}),x_y[i]=pr({u+v,i});
	sort(x_y+1,x_y+n+1);
	int xy=x_y[1].fi,pos=x_y[1].se;
	//printf("xy:%d m:%d\n",xy,m);
	int xpos=x[pos].fi;
	sort(x+1,x+n+1);
	int p=0,q=0,lq=0;
	int pu,qu;
	int ans=0,ans1=0,m1=m;
	int i=1;
	while(i<=n){
		if(x[i].se==pos)i++;
		if(i>n)break;
		p=x[i].fi;
		pu=0;
		i++;
		if(i>n)break;
		if(x[i].se==pos)i++;
		if(i>n)break;
		q=x[i].fi;
		qu=0;
		i++;
		//printf("%d %d\n",p,q);
		if(p+q<=xy){
			ans+=2,m-=(p+q),pu=1;
			lq=q;
		}
		else break;
	}
	ans1=ans-1,m1=m+lq;
	ans+=(m/xy)*2,m%=xy;
	ans1+=(m1/xy)*2,m1%=xy;
	int res=xpos,res1=xpos;
	if(!pu)res=min(xpos,p);
	res1=min(res1,lq);
	if(m>=res)ans++;
	if(m1>res1)ans1++;
	printf("%lld",max(ans,ans1));
	return 0;//\^o^/
	//段一LCJ佑我平安
}
