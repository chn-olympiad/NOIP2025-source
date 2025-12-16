#include<iostream>
#include<algorithm>
using namespace std;
struct tang{
	long long shu[2],zong,zong2,hao;
	bool bi;
};
tang a[100010];
long long n,m,i,b,c,ans;
bool comp1(tang,tang);
bool comp2(tang,tang);
bool comp3(tang,tang);
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(i=1;i<=n;i++)
	{
		cin>>a[i].shu[0]>>a[i].shu[1];
		a[i].zong=a[i].shu[0]+a[i].shu[1];
		if(a[i].shu[0]>=a[i].shu[1])
		{
		    a[i].bi=1;
		    a[i].zong2=a[i].zong;
		}
		else a[i].zong2=2*a[i].shu[0];
	}
    sort(a+1,a+1+n,comp2);
	i=1;
    while(!a[i].bi)
	{
		m-=a[i].shu[0];
	    a[i].hao=1;
	    ++ans;
	    ++i;
    }
	sort(a+1,a+1+n,comp1);
    b=a[1].zong;
    c=m/b;
    ans+=c*2;
	m-=b*c;
    sort(a+1,a+1+n,comp3);
	i=1;
    while(m>=a[i].shu[a[i].hao])
    {
	    m-=a[i].shu[a[i].hao];
		++ans;
	    ++i;
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
bool comp1(tang x,tang y)
{
	return x.zong<y.zong;
}
bool comp2(tang x,tang y)
{
	return x.zong2<y.zong2;
}
bool comp3(tang x,tang y)
{
	return x.shu[x.hao]<y.shu[y.hao];
}
