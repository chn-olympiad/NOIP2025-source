#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+7;
int x[N],y[N],vis[N];int cnt=0;
struct thing{
	int x,num,id;
}d[4*N];
int n,m;
bool cmp(thing x,thing y)
{
	if((1.0*x.x)/(1.0*x.num)==(1.0*y.x)/(1.0*y.num))
	{
		if(x.num==y.num)return x.x>y.x;
		return x.num>y.num;
		
	}
	return (1.0*x.x)/(1.0*x.num)<(1.0*y.x)/(1.0*y.num);
}
priority_queue<int ,vector<int> ,greater<int> >q;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
	}
	for(int i=1;i<=n;i++)
	{
		cnt++;
		d[cnt]={x[i],1,i};
		cnt++;
		d[cnt]={x[i]+y[i],2,i};
	}
	sort(d+1,d+cnt+1,cmp);
	int p=0;
	bool f=0;
	int ans=0;
	for(int i=1;i<=cnt;i++)
	{
		thing op=d[i];
		if(op.num==2){
//			int cnnt=i+1;
//			while((1.0*d[cnnt].x)/(1.0*d[cnnt].num)==((1.0*d[i].x)/(1.0*d[i].num)))
//			{
//				cnnt++;
//				if(d[cnnt].num==1)break;
//			}
			if(m-op.x<0)continue;
			f=1;
			p=i;break;
		}
		else if(op.num==1){
			if(m-op.x<0)continue;
			m-=op.x;
			ans+=op.num;
			if(op.id==1&&vis[i]==0){
				d[++cnt]={y[op.id],1,op.id};
				vis[i]=1;
			}
		}
	}
	if(f){
		ans+=((m/d[p].x)*d[p].num);
		m%=d[p].x;
		sort(d+p,d+cnt+1,cmp);
		for(int i=p+1;i<=cnt;i++)
		{
			if(m-d[i].x>=0)
			{
				ans+=d[i].num;
				m-=d[i].x;
			}
			if(m==0)break;
		}
	}
	cout<<ans;
	return 0;
}

