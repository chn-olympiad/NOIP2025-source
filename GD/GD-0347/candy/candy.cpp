#include<iostream>
#include<cstdio>
#include<queue>
#include<vector>
using namespace std;
long long ans,t,c,n,m,i,j,a[110000][2],lst,l[110000],lstt,lstc,ling=0,fy=-1;
priority_queue<pair<double,pair<long long,long long> >,vector<pair<double,pair<long long,long long> > >,greater<pair<double,pair<long long,long long> > > > q;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i][0],&a[i][1]);
		//if(a[i][0]<=150) cout<<a[i][0]<<" "<<a[i][1]<<endl;
		q.push(make_pair(a[i][0]*1.0,make_pair(i,ling)));
		double e=a[i][0]*1.0/2.0,f=a[i][1]*1.0/2.0;
		q.push(make_pair(e+f,make_pair(i,fy)));
	}
	while(!q.empty()&&m)
	{
		//if(q/)
	//	cout<<q.top().second.first<<" "<<q.top().second.second<<endl;
		if(q.top().second.second==-1)
		{
		//	cout<<"*";
			c=a[q.top().second.first][0]+a[q.top().second.first][1];
		//	cout<<a[q.top().second.first][0]<<" "<<a[q.top().second.first][1]<<endl;
			if(m+lst<c)
			{
				q.pop();
				continue;
			}
		//	cout<<ans<<" "<<(m+lst)/c<<" ";
			if(ans-1+(m+lst)/c*2>ans+(m/c)*2)
			{
			//	cout<<"*";
			  ans=ans-1+(m+lst)/c*2;
			  q.push(make_pair(lst*1.0,make_pair(lstt,lstc)));
			  l[lstt]=lstc;
			  m=(m+lst)%c;
			}
			else
			{
				ans=ans+(m/c)*2;
				m=m%c;
			}
			//cout<<c<<" "<<1<<" "<<q.top().second.first<<endl;
			q.pop();
			//m=m%c;
		//	cout<<m<<" "; 
		}
		else
		{
			t=q.top().second.first;
			c=q.top().second.second;
		//	cout<<c<<" "<<t<<" "<<a[t][c^1]*1.0<<endl;
			//cout<<m<<" "<<q.top().first<<" ";
			if(m<a[t][c]||l[t]!=c) 
			{
				q.pop();
				continue;
			}
			ans=ans+1;
			m=m-a[t][c];
			lst=a[t][c];
			lstt=t;
			lstc=c;
		//	cout<<ans<<" "<<m<<" "<<m/266*2<<" ";
			//lst=a[t][c]<<" ";
		//	cout<<a[t][c]<<" "<<2<<" "<<t<<endl;
			q.pop();
			l[t]=c^1;
			q.push(make_pair(a[t][c^1]*1.0,make_pair(t,c^1)));
		}
	}
	//cout<<10000/266*2<<" ";
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}//!noip@Nov29,2025:dream
/*
3 15
1 7
2 3
3 1

*/
