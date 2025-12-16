#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;
long long m;
long long ans,cnt;
struct cady
{
	int id;
	long long v;
	bool operator < (const cady&x) const {return x.v<v;}
};
int x[N],y[N],s_x[N];
cady sum[N];
bool cmp(cady x,cady y)
{
	if(x.v==y.v)
	{
		return sum[x.id].v<sum[y.id].v;
	}else return x.v<y.v;
}
bool vis[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		sum[i].v=x[i]+y[i];
		s_x[i]=x[i];
		sum[i].id=i;
	}
	sort(sum+1,sum+1+n,cmp);
	sort(s_x+1,s_x+1+n);
//	int gg=1;
////	cout<<gg<<endl;
	if(m>=sum[1].v)
	{
		long long q=m/sum[1].v;
		ans+=q*2;
		m-=q*sum[1].v;
	}
	for(int i=1;i<=n;i++)
	{
		if(m>=s_x[i])
		{
			ans++;
			m-=s_x[i];
		}
	}
//	priority_queue <cady> q;
//	for(int i=1;i<=n;i++)
//	{
//		q.push({i,x[i]});
//	}
//	while(m>=q.top().v)
//	{
//		int tp=q.top().id;
//		q.pop();
//		if(vis[tp]==1)
//		{
//			vis[tp]=0;
//			m-=y[tp];
//		//	cout<<y[tp]<<" ";
//			cnt++;
//			q.push({tp,x[tp]});
//		}else{
//			vis[tp]=1;
//			m-=x[tp];
//		//	cout<<x[tp]<<" ";
//			cnt++;
//			q.push({tp,y[tp]});
//		}
//	}
//cout<<ans+max(2ll*gg,cnt);
	cout<<ans;
	return 0;
 } 
