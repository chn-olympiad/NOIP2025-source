#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,a[N],q;
struct js
{
	long long w;
	int l,r;
};
bool operator <(js x,js y)
{
	return x.w<y.w;
}
priority_queue<js> qq;
long long s[N];
int wr[N];
void write(__int128 x)
{
	int cnt=0;
	while(x) wr[++cnt]=x%10,x/=10;
	for(int i=cnt;i>=1;i--) cout<<wr[i]; 
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	cin>>q;
	__int128 mod=1;
	for(int i=1;i<=64;i++) mod*=2;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		__int128 ans=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=i+l-1;j<=n&&j<=i+r-1;j++)
			{
				if(j+1<=n&&j+1<=i+r-1&&a[j+1]>=0) {
				}
				else qq.push({s[j]-s[i-1],i,j});
			}
				
			while(!qq.empty()&&(qq.top().l>i||qq.top().r<i))
			{
				qq.pop();
			}
			__int128 res=0;
			if(!qq.empty()) res=qq.top().w;
			//cout<<res<<" ";
			ans^=((res*i)%mod+mod)%mod;
		}
		while(!qq.empty()) qq.pop();
		write(ans);
		cout<<"\n";
	//	cout<<ans<<"\n";
	}
	return 0;
}

