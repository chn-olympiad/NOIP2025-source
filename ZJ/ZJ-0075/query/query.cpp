#include <bits/stdc++.h>
typedef unsigned long long ull;
typedef long long ll;
const int N=5e4+5,Q=1025;
using namespace std;
ll sum[N];
ll calc(int l,int len){return sum[l+len-1]-sum[l-1];}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int n,Q;
	cin>>n;
	vector<int>a(n+1,0);
	for(int i=1;i<=n;i++){cin>>a[i];sum[i]=sum[i-1]+a[i];}
	vector<int>v(n+2,0);
	cin>>Q;
	vector<int>l(Q+1),r(Q+1);
	for(int i=1;i<=Q;i++)
	{
		cin>>l[i]>>r[i];
		v[l[i]]+=1;v[r[i]+1]-=1;
	}
	vector<int>Que(n+1,0);
	vector<ull>Ans(Q+1,0);
	vector<vector<ll>>ans(Q+1,vector<ll>(n+1,-10000000000));
	
	for(int i=1;i<=n;i++)v[i]+=v[i-1];
	int cnt=0;
	for(int len=1;len<=n;len++)
	if(v[len])
	{
		cnt++;
		int ll=0,rr=-1;
		for(int j=1;j<=n;j++)
		{
			if(ll<=rr&&Que[ll]+len-1<j)ll++;
			if(j+len-1<=n)
			{
				int temp=calc(j,len);
				while(ll<=rr&&calc(Que[rr],len)<=temp)rr--;
				Que[++rr]=j;
			}
			for(int i=1;i<=Q;i++)
			{
				if(l[i]<=len&&len<=r[i])
				ans[i][j]=max(ans[i][j],calc(Que[ll],len));
			}
		}
	}
	for(int i=1;i<=Q;i++)
	for(int j=1;j<=n;j++)
	Ans[i]=Ans[i]^(1ull*j*ans[i][j]);
	for(int i=1;i<=Q;i++)cout<<Ans[i]<<'\n';
}
