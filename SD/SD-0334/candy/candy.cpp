#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+50;
struct node{int x,y;}a[N];
int n,m,vis[N];
bool cmp(node xx,node yy)
{
	if(xx.x==yy.x) return xx.x+xx.y<yy.x+yy.y;
	return xx.x<yy.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	cin>>a[i].x>>a[i].y;
	int ans=0,ly,res=1e18;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y<res) {
			ly=i;
			res=a[i].x+a[i].y;
		}
	}
	int sum=0,now=0,flag=0;
	for(int i=1;i<n;i++)
	{
		if(vis[i]) continue;
		if(i!=ly) 
		{
			if(i+1==ly) {
				if(a[i].x+a[i+2].x<res&&a[i].x+a[i+2].x+sum<=m) {
					vis[i]=vis[i+2]=1;
					sum+=a[i].x+a[i+2].x;
					ans+=2;
//					cout<<a[i].x<<' '<<a[i+2].x<<endl;
				}
			}
			else if(a[i].x+a[i+1].x+sum<=m&&a[i].x+a[i+1].x<res) {
				vis[i]=vis[i+1]=1;
				sum+=a[i].x+a[i+1].x;
//				cout<<a[i].x<<' '<<a[i+1].x<<endl;
				ans+=2;
			}
		}
		else {
			if(sum+a[i].x<=m) {
				ans++;
				sum+=a[i].x;
				flag=1;
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(!vis[i]&&i!=ly) {
			now=i;
			break;
		}
	}
//	cout<<a[ly].x<<' '<<a[ly].y<<endl;
//	cout<<sum<<' '<<res<<' '<<ans<<endl;
//	cout<<a[now].x<<endl;
	if(m-sum>=res) {
		int k=(m-sum)/res-1;
		ans+=k*2;
		sum+=k*res;
	}
//	cout<<sum<<' '<<ans<<endl;
	if(now&&(a[now].x<=res/2&&sum+a[now].x<=m&&m-sum-a[now].x>=res)) {
		sum+=a[now].x;
		ans++;
	}
	int k=(m-sum)/res;
	ans+=k*2;
	sum+=k*res;
	if(sum<m) {
		if(flag&&sum+a[ly].y<=m) ans++;
		else if(!flag&&sum+a[ly].x<=m) ans++; 
	}
//	cout<<sum<<endl;
	cout<<ans;
	return 0;
}
/*
!noip@Nov29,2025:dream
*/
