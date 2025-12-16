#include<bits/stdc++.h>
using namespace std;
long long n,m,x,y,now[100010],ans,t,lstm,mn=10000000000,lstb;
struct node{long long cost,num,bel,mode;}a[300010];
inline bool cmp(node x,node y) {return x.cost*y.num<y.cost*x.num;}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;for(int i=1;i<=n;i++) now[i]=1;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x,&y);
		mn=min(mn,x+y);
		a[++t]=(node){x,1,i,1};
		a[++t]=(node){y,1,i,2};
		a[++t]=(node){x+y,2,i,3};
	}
	sort(a+1,a+t+1,cmp);lstm=m;
	while(1)
	{
		for(int i=1;i<=t;i++)
		{
			if(m<a[i].cost) continue;
			if(a[i].mode==3) ans+=m/a[i].cost*2,m=m-m/a[i].cost*a[i].cost;
			if(a[i].mode==2&&now[a[i].bel]==2) ans++,m-=a[i].cost,now[a[i].bel]=1,lstb=a[i].cost;
			if(a[i].mode==1&&now[a[i].bel]==1) ans++,m-=a[i].cost,now[a[i].bel]=2,lstb=a[i].cost;
		}
		if(m==lstm) break;
		lstm=m;
	}
	if(m+lstb>=mn) ans=ans-1+(m+lstb)/mn*2;
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}//?pts(may be >=80pts,i don't know,you dian xuan xue le)
