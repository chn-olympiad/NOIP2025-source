#include<bits/stdc++.h>
typedef int int32;
#define int long long
using namespace std;
const int N = 1e5 + 5;
int n,m,a[2][N],b[N],ans,sum;
bool vis[N];
priority_queue<pair<int,int>,vector<pair<int,int>>,
greater<pair<int,int>>>q;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[0][i]>>a[1][i];
		b[i]=a[0][i]+a[1][i];
	}
	sort(b+1,b+1+n);
	sort(a[0]+1,a[0]+1+n);
	ans=m/b[1]*2;
	for(int i=1;i<=n;i++)
		if(m>=a[0][i])
		{
			m-=a[0][i];
			sum++;
			ans=max(ans,sum+m/b[1]*2);
		}
	cout<<ans;
	return 0;
}