#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;
const int N=5e4+10;
int n,q;
unsigned long long ans;
long long s[N],k[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n;
	for(int i=1,a;i<=n;i++)
	{
		cin>>a;
		s[i]=s[i-1]+a;
	}
	cin>>q;
	while(q--)
	{
		ans=0;
		for(int i=1;i<=n;i++)
		  k[i]=-1e9;
		int l,r;
		cin>>l>>r;
		for(int len=l;len<=r;len++)
		  for(int i=1;i+len-1<=n;i++)
		    for(int j=1;j<=len;j++)
		      k[i+j-1]=max(k[i+j-1],s[i+len-1]-s[i-1]);
		for(int i=1;i<=n;i++)
		  ans=ans^(1ull*i*k[i]);
		cout<<ans<<"\n";
	}
	return 0;
}
//chzx_lfw AK IOI!!!!!
