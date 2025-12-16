#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,a[N];
__int128 f[N],k[N];
void write(__int128 x)
{
	if(x<0) putchar('-'),x*=-1;
	if(x>9) write(x/10);
	putchar(x%10+48);
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	__int128 P=1,b=2,e=64;
	while(e)
	{
		if(e&1) P*=b;
		b*=b;e>>=1;
	}
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],f[i]=f[i-1]+a[i];
	int Q,L,R;cin>>Q>>L>>R;
	for(int i=1;i<=n;i++) k[i]=-10001;
	for(int len=L;len<=R;len++)
	{
		for(int i=1;i+len-1<=n;i++)
		{
			for(int j=i;j<=i+len-1;j++)
			{
				k[j]=max(k[j],f[i+len-1]-f[i-1]);
			}
		}
	}
	//write(P);
	__int128 ans=0;
	for(int i=1;i<=n;i++)
	{
		//cout<<i<<' '<<k[i]<<' '<<ans<<endl;
		__int128 y=i*k[i]%P;
		if(y<0) y+=P;
		//write(y),putchar('\n');
		//cout<<'#',write(i),cout<<' ',write(),putchar('\n');
		ans^=(y);
		//cout<<ans<<endl;
	}
	if(ans<0) ans+=P;
	write(ans);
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
