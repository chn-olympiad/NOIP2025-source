#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct node{
	int id,x,y;
	bool operator <(const node a)const
	{
		return x<a.x;
	}
	int operator [](int a)
	{
		return (a&1)?x:y;
	}
}a[N];
int n,m,minn,sum[N],used,cnt,dp[N],ans;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	a[0].x=a[0].y=1e18;
	for(int i=1;i<=n;++i)cin>>a[i].x>>a[i].y;
	sort(a+1,a+n);
	for(int i=1;i<=n;++i)if(a[i].x+a[i].y<a[minn].x+a[minn].y)minn=i;
	swap(a[n],a[minn]);
	sort(a+1,a+n);
	for(int i=1;i<=n;++i)sum[i]=a[i].x+sum[i-1];
	ans=m/(a[n].x+a[n].y);
	used=ans*(a[n].x+a[n].y);
	ans<<=1;
	if(m-used>=a[n].x)used+=a[n].x,++ans;
	cnt=ans;
//	for(int i=1;i<=n;++i)cout<<a[i].x<<" "<<a[i].y<<"\n";
//	return 0;
//	cout<<a[n].x<<" "<<a[n].y<<" "<<ans<<" "<<used<<"\n";
	for(int i=1,tmp,tc;i<=cnt&&i<n;++i)
	{
//		if(cnt&&a[n][cnt]>=a[i].x)used+=a[i].x-a[n][cnt],--cnt;
//		else if(cnt>1&&i+1<n&&a[n].x+a[n].y>=a[i].x+a[i+1].x)used+=a[i].x+a[i+1].x-a[n].x-a[n].y,cnt-=2,++i;
//		else if(m-used>=a[i].x)++ans,used+=a[i].x;
		tmp=used-(i>>1)*(a[n].x+a[n].y)-(i&1)*a[n][cnt]+sum[i];
		if(tmp>used)continue;
		tc=cnt-i;
		int l=i+1,r=n-1,p=i,mid,cc=cnt,res,flag=2;
		while(flag--)
		{
			l=p+1,r=n-1,res=0;
			while(l<=r)
			{
				mid=(l+r)>>1;
				if(a[mid].x<=a[n][tc+1]&&sum[mid]-sum[p]+tmp<=m)l=mid+1,res=mid;
				else r=mid-1;
			}
//		cout<<p<<" "<<res<<" "<<tmp<<" "<<a[n][tc+1]<<" "<<cc<<" "<<tc<<"\n";
			if(res&&a[res].x<=a[n][tc+1]&&tmp+sum[res]-sum[p]<=m)
			{
				tmp+=sum[res]-sum[p],cc+=res-p,p=res;
			}
			if(tmp+a[n][tc+1]<=m)tmp+=a[n][++tc],++cc;
		}
//		cout<<"\n";
		ans=max(ans,cc+(m-tmp)/(a[n].x+a[n].y)+((m-tmp)%(a[n].x+a[n].y)>=a[n][tc]));
	}
	cout<<ans;
} 
