#include <bits/stdc++.h>
using namespace std;
struct candy{
	long long x,y;
}a[100007];
int cmp(struct candy a,struct candy b)
{
	return a.x+a.y<b.x+b.y;
}
int cmp1(struct candy a,struct candy b)
{
	return a.x+a.y<b.x+b.y;
}
int cmp2(struct candy a,struct candy b)
{
	return a.x<b.x;
}
struct k{
	long long k;
	long long num;
	bool operator < (const struct k &b) const{
		return k<b.k;
	}
};
int vis[100007];
priority_queue<struct k> tx;
priority_queue<int,vector<int>,greater<int> > sum;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n;
	long long m;
	cin>>n>>m;
	for(int i=0;i<n;i++) cin>>a[i].x>>a[i].y;
	long long ans=0;
	sort(a,a+n,cmp);
	for(int i=0;i<n;i++)
	{
		if(m>=a[i].x+a[i].y)
		{
			long long tmp=m/(a[i].x+a[i].y);
			ans+=tmp*2ll;
			m-=tmp*(a[i].x+a[i].y);
			tx.push({a[i].x+a[i].y,tmp});
		}else{
			while(1)
			{
				if(tx.empty()) break;
				struct k t=tx.top();
				if(t.k>a[i].x+a[i].y)
				{
					tx.pop();
					ans-=t.num*2ll;
					m+=t.num*t.k;
					long long tmp=m/(a[i].x+a[i].y);
					ans+=tmp*2ll;
					m-=tmp*(a[i].x+a[i].y);
					tx.push({a[i].x+a[i].y,tmp});
				}else break;
			}	
		}
	}
	for(int i=0;i<n;i++) sum.push(a[i].x);
	while(!sum.empty()&&m>=sum.top())
	{
		m-=sum.top(),sum.pop(),ans++;
	}
	while(sum.size()>=2)
	{
		long long t1=sum.top();sum.pop();
		long long t2=sum.top();sum.pop();
		if(m>=t1+t2)
		{
			ans+=2;
			m-=t1+t2;
			tx.push({t1+t2,1});
		}else{
			if(tx.empty()) continue;
			struct k t=tx.top();
			if(t.k>t1+t2)
			{
				tx.pop();
				ans-=t.num*2ll;
				m+=t.num*t.k;
				ans+=2;
				m-=t1+t2;
				long long tmp=m/t.k;
				ans+=tmp*2ll;
				m-=tmp*t.k;
				if(tmp) tx.push({t.k,tmp});
				tx.push({t1+t2,1});
			}else
			{
				sum.push(t1);sum.push(t2);
				break;
			}
		}
	}
	while(!sum.empty()&&m>=sum.top())
	{
		m-=sum.top(),sum.pop(),ans++;
	}
	cout<<ans;
	return 0;
} 
