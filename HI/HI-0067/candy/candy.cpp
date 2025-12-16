#include<bits/stdc++.h>
using namespace std;
long long n,m,x[10004],y[100003],sum[100003];
bool k=true;
struct E{
	int u,w;
	friend bool operator < (E a,E b){
		return a.w>b.w;
	}
};
priority_queue <E>q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])
		{
			k=false;
		}
		sum[i]=x[i]+y[i];
		E e;
		e.u=i;
		e.w=x[i];
		q.push(e);
	}
	sort(sum+1,sum+1+n);
	if(k)
	{
		sort(x+1,x+1+n);
		cout<<m/x[1];
		return 0;
	}
	if(n==1)
	{
		int ans=0;
		while(m>0)
		{
			if(ans%2==0)
			{
				m-=x[1];
			}
			else
			{
				m-=y[1];
			}
			ans++; 
		}
		cout<<ans;
		return 0;
	}
	int ans=0;
	while(m>=sum[1])
	{
		ans+=2;
		m-=sum[1];
		
	}
	E e;
	while(m>=q.top().w)
	{
		ans++;
		m-=q.top().w;
		q.pop();
		int u=q.top().u;
		if(q.top().w==x[u])
		{
			q.pop();
			e.u=u;
			e.w=y[u];
			q.push(e);
		}
		else if(q.top().w==y[u])
		{
			q.pop();
			e.u=u;
			e.w=x[u];
			q.push(e);
		}		
	}
	cout<<ans;
	return 0;
}

