#include<iostream>
#include<queue>                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              >
#include<cstdio>
#include<algorithm>
const int MAXN=1e5+7;
long long m,ans;
class node
{
public:
	int x,y,z,mark;
	bool operator<(node tmp)
	{
		return z<tmp.z;
	}
}sum[MAXN];
long long num[MAXN],n;
std::priority_queue<std::pair<int,int> > Q ;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::cin>>n>>m;
	for(int i=1;i<=n;i++) std::cin>>sum[i].x>>sum[i].y,sum[i].z=sum[i].x+sum[i].y;
	std::sort(sum+1,sum+n+1);
	
	for(int i=1;i<=n;i++)
	{
		int t=0;
		if(m>=sum[i].z) t+=(m/sum[i].z)*2,ans+=(m/sum[i].z)*2,m-=(m/sum[i].z)*sum[i].z;
		if(m>=sum[i].x) t++,ans++,m-=sum[i].x;
		
		while(Q.size())
		{
			int tt=Q.top().second,tmp=ans-1,tm=m+num[tt]%2==0?sum[tt].y:sum[tt].x;
			if(tm>=sum[i].z) tmp+=(tm/sum[i].z)*2,tm-=(tm/sum[i].z)*sum[i].z;
			if(tm>=sum[i].x) tmp++,tm-=sum[i].x;
			
			if(tmp>ans||tmp==ans&&tm>m)
			{
				num[tt]--;
				Q.pop();
				
				if(num[tt]) Q.push({num[tt]%2==0?sum[tt].y:sum[tt].x,tt});
				t+=tmp-ans,ans=tmp,m=tm;
			}
			else break;
		}
		num[i]=t;
		if(t>0) Q.push({t%2==0?sum[i].x:sum[i].y,i});
	}
	std::cout<<ans;
	return 0;
}
