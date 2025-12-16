#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+5;
const ll inf=-1e18; 
ll n,a[N],d[N];
int q;
__int128 ans;
void write(__int128 x)
{
	if(x<0)	cout<<'-';
	else 
	{
		if(x>10)	write(x/10);
		cout<<(int)(x%10);
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	__int128 mod=1;
	for(int i=1;i<=64;i++)	
	{
		mod*=2;
		//write(mod);
		//cout<<endl;
	}
	
	cin>>n;
	for(int i=1;i<=n;i++)	cin>>a[i];
	for(int i=1;i<=n;i++)	d[i]=d[i-1]+a[i];
	
	cin>>q;
	while(q--)
	{
		ll L,R;
		cin>>L>>R;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			ll mx=-1000000000000000000;
			for(int l=max(i-R+1,1ll);l<=i;l++)
			{
				for(int len=L;len<=R;len++)
				{
					ll r=l+len-1;
					mx=max(mx,d[r]-d[l-1]);
				}
			}
			cout<<i<<" "<<mx<<" ";
			write(((i*mx)%mod+mod)%mod);
			cout<<endl;
			ans^=((i*mx)%mod+mod)%mod;
		}
		cout<<'\n';
		write(ans);
		cout<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
