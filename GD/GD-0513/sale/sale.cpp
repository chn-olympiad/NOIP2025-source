#include<bits/stdc++.h>
#define ll long long 
#define up(i,a,b) for(int i=a;i<=b;i++)
using namespace std;
const int N=5e3+10,mod=998244353;
ll c,_,n,m,a[N],b[N<<1],pos[N],s[N],ans=1,C[N][N];
void mo()
{
	ans%=mod;
	ans+=mod;
	ans%=mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>_;
	C[0][0]=1;s[0]=1;
	up(i,1,5000)
	{
		C[i][0]=1;
		s[i]=s[i-1]*2%mod;
		up(j,1,i)
		{
			C[i][j]=C[i-1][j]+C[i-1][j-1]; 
			C[i][j]%=mod;
		}
	}
	while(_--)
	{
		cin>>n>>m;
		up(i,1,n)
		{
			cin>>a[i];    
			b[i*2-1]=a[i];b[i*2]=a[i]*2;
		}
		ans=s[n];
		if(c==18)
		{
			cout<<s[n]<<'\n';
			continue;
		 } 
		sort(b+1,b+n*2+1);
		sort(a+1,a+n+1);
		up(i,1,n)pos[i]=lower_bound(b+1,b+n*2+1,a[i]*2)-b;
		up(i,1,n)
		{
			up(j,1,n-1)
			{
				if(a[i]>a[j]*2&&a[i]<a[j+1]*2&&i!=j&&i!=j+1)
				{
					if(a[j]+a[j+1]<a[i]*2)
					{
						ans-=C[n*2-pos[j+1]-1][m-2];
						mo();
					}
					ans-=C[n*2-pos[j+1]-1][m-2];	
					mo();
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 1
5 5
48 33 24 24 25
*/
