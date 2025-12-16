#include<bits/stdc++.h>
using namespace std;
typedef pair<double,int> pii;
const int N=1e5+5;
int x[N],y[N];
priority_queue<int,vector<int>,greater<int> > qa;//单个 
priority_queue<pii,vector<pii>,greater<pii> > qb;//两个 
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,k=1;
	long long m;
	long long ans=0;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&x[i],&y[i]);
		qa.push(x[i]);
		qb.push({(x[i]+y[i])*1.0/2,i});
	}
	while(k)//只要还能取 
	{
		k=0;
		int a=qa.top(),id=qb.top().second;
		double b=qb.top().first;
		if(m<a&&m<b) break;
		if(a<=b)
		{
			ans++; m-=a; k=1;
			qa.pop();
		}
		else//双小，那就一直取到不能再取 
		{
			//cout<<"b"<<" "<<b<<endl;
			b*=2; k=1;
			ans+=m/b*2; m-=m/b*b;
			qa.push(y[id]); qb.pop();
		}
	}
	printf("%lld",ans);
	return 0;
} 
