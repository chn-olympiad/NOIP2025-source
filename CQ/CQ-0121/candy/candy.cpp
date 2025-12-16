#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define pii pair<int,int>
using namespace std;
const int N=1e6+10;
int n,m,b[N],c[N],cnt=0,mnum=0;
pii a[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].first>>a[i].second;
		b[i]=a[i].first+a[i].second;
		if(i==1||b[i]<b[mnum])mnum=i;
	}
	for(int i=1;i<=n;i++)if(i!=mnum)c[++cnt]=a[i].first;
	sort(c+1,c+1+cnt);
	for(int i=1;i<=cnt;i++)c[i]+=c[i-1];
	int mx=b[mnum],ans=0;
	for(int i=0;i<=cnt;i++)
	{
		int res=i+(m-c[i])/mx*2;
		if((m-c[i])%mx>=a[mnum].first)res++;
		ans=max(ans,res);
	}
	cout<<ans<<endl;
	
	
	return 0;
} 
