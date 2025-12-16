#include<bits/stdc++.h>
using namespace std;
const int N=100010;
array<long long,2>sto[N];
long long psum[N];
long long ans=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    long long n,m;
    scanf("%lld%lld",&n,&m);
    long long minhe=1e18;
    for(int i=1;i<=n;i++)
    {
    	long long a,b;
    	scanf("%lld%lld",&a,&b);
    	sto[i][0]=a;
    	sto[i][1]=b;
    	//cout<<a<<" "<<b<<endl;
    	minhe=min(minhe,sto[i][0]+sto[i][1]);
	}
	//cout<<minhe<<endl;
	sort(sto+1,sto+n+1);
	for(int i=1;i<=n;i++)psum[i]=psum[i-1]+sto[i][0];
	long long maxi=0,maxnum=0;
	for(long long i=2;i<=n;i+=2)
	{
		if(psum[i]>m)
		{
			break;
		}
		//cout<<i<<" "<<minhe*(i/2)<<" "<<psum[i]<<" "<<minhe*(i/2)-psum[i]<<endl;
		if(minhe*(i/2)-psum[i]>maxnum)
		{
			maxi=i;
			maxnum=minhe*(i/2)-psum[i];
		}
	}
	//cout<<"maxi="<<maxi<<" "<<psum[maxi]<<endl;
	ans+=maxi;
	m-=psum[maxi];
	//cout<<"m="<<m<<endl;
	ans+=(m/minhe)*2;
	m-=(m/minhe)*minhe;
	//cout<<"maxians="<<ans<<endl;
	//cout<<"m="<<m<<endl;
	//cout<<minhe<<endl;
	//for(int i=1;i<=20;i++)cout<<sto[i][0]<<" "<<sto[i][1]<<endl;
	//cout<<sto[maxi+1][0]<<"!!"<<endl;
	/*
	for(int i=1;i<=n;i++)
	{
		if(sto[i][0]+sto[i][1]==minhe)cout<<sto[i][0]<<" "<<sto[i][1]<<endl;
	}
	*/
	if(maxi!=0 && sto[maxi][0]+m>=minhe)
	{
		maxi--;
		ans++;
		m=sto[maxi][0]+m-minhe;
	}
	if(maxi!=n && sto[maxi+1][0]<=m)
	{
		ans++;
		maxi++;
		m-=sto[maxi+1][0];
	}
	//cout<<maxi<<endl;
	set<int>q;
	for(int i=1;i<=maxi;i++)
	{
		if(sto[i][0]+sto[i][1]==minhe)q.insert(sto[i][1]);
	}
	while(!q.empty())
	{
		int t=*q.begin();
		q.erase(t);
		if(t<=m)
		{
			ans++;
			m-=t;
		}
		else break;
	}
	printf("%lld\n",ans);
    return 0;
}
