#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
#define ll long long
ll read()
{
	ll ans=0;
	char c=getchar();
	while(c>'9'||c<'0')
		c=getchar();
	while(c>='0'&&c<='9')
	{
		ans=ans*10+c-48;
		c=getchar();
	}
	return ans;
}
struct node{
	ll val,flag,id;
	bool operator <(const node &b)const{
		return val>b.val;
	}
};
ll n,m,ans,mi=3e18,tmp[maxn*2],cnt,dp[100005];
bool flagAB=true;
struct item{
	ll x,y;
}a[maxn];
bool cmp1(item a,item b)
{
	return a.x<b.x;
}
void solveAB()
{
	sort(a+1,a+n+1,cmp1);
	int p=1;
	for(p=1;p<n;p+=2)
	{
		if(a[p].x+a[p+1].x>mi||a[p].x+a[p+1].x>m)
			break;
		ans+=2,m-=(a[p].x+a[p+1].x);
		tmp[++cnt]=a[p].y,tmp[++cnt]=a[p+1].y;
	}
	if(m<=0)
	{
		printf("%lld\n",ans);
		return;
	}
	ans+=(m/mi)*2;
	m%=mi;
	for(int i=p;i<=n;i++)
	{
		tmp[++cnt]=a[i].x;
	}
	sort(tmp+1,tmp+cnt+1);
	for(int i=1;i<=cnt;i++)
	{
		if(tmp[i]>m)
			break;
		ans++;
		m-=tmp[i];
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)
	{
		a[i].x=read(),a[i].y=read();
		if(a[i].x<a[i].y)
			flagAB=false;
		mi=min(mi,a[i].x+a[i].y);
		//q.push({a[i].x,0,i});
	}
	if(flagAB||m>=1e5||(n>=50000&&m>=100000))
	{
		solveAB();
		return 0;
	}
	ll ans2=0;
	dp[0]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=a[i].x;j--)
		{
			dp[j]=max(dp[j],dp[j-a[i].x]+1);
			ans2=max(ans2,dp[j]);
		}
		for(int j=a[i].x+a[i].y;j<=m;j++)
		{
			dp[j]=max(dp[j],dp[j-a[i].x-a[i].y]+2);
			ans2=max(ans2,dp[j]);
		}
	}
	printf("%lld\n",ans2);
	/*
	while(q.size()>=2&&m>0)
	{
		node t1=q.top();
		q.pop();
		node t2=q.top();
		q.pop();
		if(t1.val+t2.val>=mi)
			break;
		ans+=2;
		m-=t1.val+t2.val;
		if(t1.flag==0)
			q.push({a[t1.id].y,1,t1.id});
		else
			q.push({a[t1.id].x,0,t1.id});
		if(t2.flag==0)
			q.push({a[t2.id].y,1,t2.id});
		else
			q.push({a[t2.id].x,0,t2.id});	
	}
	if(m<=0)
	{
		printf("%lld\n",ans);
		return 0;
	}
	ans+=(m/mi)*2;
	m%=mi;
	while(q.size()&&m>0)
	{
		node t=q.top();
		q.pop();
		if(t.val>m)
			break;
		ans++;
		m-=t.val;
		if(t.flag==0)
			q.push({a[t.id].y,1,t.id});
		else
			q.push({a[t.id].x,0,t.id});
	}
	printf("%lld\n",ans);*/
	return 0;
}//A,B  xi<yi?? candy_6! 80+eps pts
