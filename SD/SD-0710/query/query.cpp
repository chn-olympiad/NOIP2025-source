#include <algorithm>
#include <iostream>
#include <utility>
#include <iomanip>
#include <cstring>
#include <cstdio>
#include <string>
#include <vector>
#include <queue>
#include <map>
#include <set>

#define int long long
#define db double
#define u unsigned
#define endl "\n"

using namespace std;

const int N=5e4+10; 
int n,a[N],sum[N],f[N][21],q;
__int128 mod=1;

int getmax(int l,int r)
{
	int k=log2(r-l+1); 
	return max(f[l][k],f[r-(1<<k)+1][k]);
}

void print(__int128 res)
{
	if(!res) return;
	print(res/10);
	putchar(res%10+'0'); 
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	//ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=64;i++) mod=mod*2;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) f[i][0]=sum[i];
	for(int j=1;j<=21;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
	cin>>q;
	//print(mod);
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		__int128 res=0;
		//cout<<"***"<<endl;
		for(int i=1;i<=n;i++)
		{
			int k=-1e18;
			for(int j=max(1LL,i-r+1);j<=min(i,n-l+1);j++)
			{
				if(j+r-1<i) continue;
				if(j+l-1>n) continue;
				k=max(k,getmax(max(i,j+l-1),min(n,j+r-1))-sum[j-1]);
			}
			//cout<<k<<endl;
			__int128 ans=i*k;
			ans=(ans+mod)%mod;
			//print(ans);
			//cout<<"\n";
			res^=ans;
		}
	//	cout<<"***"<<endl;
		print(res);
		cout<<"\n";
	}
	return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/

