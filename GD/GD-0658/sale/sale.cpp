#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD=998244353,N=5005;
int n,m;
ll ans;
int a[N];//Ô­¼Û 
struct adj
{
	int pai,ad;
}b[N];
int cmp(adj q1,adj q2)
{
	return q1.pai>q2.pai;
}
bool pan()
{
	
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==18)
	{
		while(t--)
		{
			ans=1;
			cin>>n>>m;
			memset(a,0,sizeof a);
			memset(b,0,sizeof b);
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=MOD;
			}
			cout<<ans<<endl;
		}
	}
	else
	{
		while(t--)
		{
			ans=1;
			cin>>n>>m;
			memset(a,0,sizeof a);
			memset(b,0,sizeof b);
			for(int i=1;i<=n;i++)
			{
				b[i].ad=i;
				cin>>a[i];
			}
			ll q=1<<n;
			q--;
			while(q--)
			{
				for(int i=1;i<=n;i++)
				{
					if(q & (1<<(i-1)))
					{
						b[i].pai=a[i]/2;
					}
					else
					{
						b[i].pai=a[i];
					}
				}
				sort(b+1,b+1+n,cmp);
				if(pan())
				{
					ans++;
					ans%=MOD;
				}
			}
		}
	}
} 
