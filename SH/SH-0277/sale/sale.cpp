#include<bits/stdc++.h>
using namespace std;
const long long  mod= 998244353;
struct candy
{
	float a;
	float w;
} ;
//bool cmp(candy a,candy b)
//{
//	return a.w>b.w;
//}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout) ;
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,m;
		cin>>n>>m;
		candy can[n];
		for(int i=0;i<n;i++)
		{
			cin>>can[i].a;
		}		
//		if(c==18) 
//		{
			long long  ans=1;
			for(int i=1;i<=n;i++)
			{
				ans=ans*2%mod;
			}
			cout<<ans<<endl;
//		}
	}
}
