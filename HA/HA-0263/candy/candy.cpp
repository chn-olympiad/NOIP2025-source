#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
struct candy{
	long long x,y,h;
}stu[N];
long long xx[N];
bool cmp(candy a,candy b)
{
	if(a.h==b.h)return a.x<b.x;
	return a.h<b.h;
}
bool cmp2(candy a,candy b)
{
	return a.x<b.x;
}
int main()
{
//  never gonna give you up never gonna let you down
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;cin>>n;
	long long m;
	cin>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>stu[i].x>>stu[i].y;
		xx[i]=stu[i].x;
		stu[i].h=stu[i].x+stu[i].y;
	} 
	sort(stu+1,stu+n+1,cmp);
	long long ks=(unsigned long long)m*2/(stu[1].x+stu[1].y);
	long long ysjq,jl=(stu[n].x+stu[n].y);
	if(ks%2==0)
	{
		ysjq=ks*(stu[1].x+stu[1].y)/2;
	}
	else
	{
		ysjq=(ks-1)*(stu[1].x+stu[1].y)/2+stu[1].x;
		while(ysjq>m)
		{
			ks--;
			if(ks%2==0)
			{
				ysjq=ks*(stu[1].x+stu[1].y)/2;
			}	
			else
			{
				ysjq=(ks-1)*(stu[1].x+stu[1].y);
			}
		}
	}
	long long jks=ks;
	sort(xx+1,xx+1+n);
	while(1)
	{
		long long jq;
		if(jks%2==0)
		{
			jq=jks*(stu[1].x+stu[1].y)/2; 
		}	
		else
		{
			jq=(jks-1)*(stu[1].x+stu[1].y)/2+stu[1].x;
		}
		if(m-jq>=jl||jks<0)
		{
			break;
		}
		
		long long rks=jks;
		jks--;
		long long lft=m-jq;
		for(int i=1;i<=n;i++)
		{
			lft-=xx[i];
			if(lft<0)break;
			rks++;
		}
		ks=max(rks,ks);
	}
	cout<<ks<<endl;
	return 0;
}
// 666我这时间复杂度太玄学了，期望【数据删除】能把数据出水一点吧 
