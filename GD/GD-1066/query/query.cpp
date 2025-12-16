#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=3005;
const int INF=1e18;
int n;
int a[N];
int S[N];
deque<int> q;
int ans[N][N];
int Q;
int ANS2[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)S[i]=S[i-1]+a[i];
	for(int l=1;l<=n;l++)
	{
		while(!q.empty())q.pop_front();
		for(int i=1;i<=n;i++)
		{
			while(!q.empty()&&q.front()+l-1<i)q.pop_front();
			if(i+l-1<=n)
			{
				while(!q.empty()&&S[q.back()+l-1]-S[q.back()-1]<S[i+l-1]-S[i-1])q.pop_back();
				q.push_back(i);
			}
			ans[l][i]=S[q.front()+l-1]-S[q.front()-1];
		}
	///	for(int i=1;i<=n;i++)cout<<ans[l][i]<<' ';
	//	cout<<'\n';
	}
	cin>>Q;
	while(Q--)
	{
		int l,r;
		cin>>l>>r;
		unsigned long long ANS=0;
		for(int i=1;i<=n;i++)ANS2[i]=-INF;
		for(int i=l;i<=r;i++)
		{
			for(int j=1;j<=n;j++)
			{
				ANS2[j]=max(ANS2[j],ans[i][j]);
			}
		}
		for(int i=1;i<=n;i++)ANS^=(unsigned long long)ANS2[i]*i;
		cout<<ANS<<'\n';
	}
	return 0;
}
