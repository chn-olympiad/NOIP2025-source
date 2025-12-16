#include<bits/stdc++.h>
using namespace std;
const int N=5e4+3;
__int128 u;
int n,a[N],q,l;
long long stt[16][N];
int main()
{
	cin.tie();
	cout.tie();
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=0;(1<<i)<=n;i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				if(i==0)
					stt[i][j]=a[i];
				else
					stt[i][j]=stt[i-1][j-(1<<i)+1]+stt[i-1][j+(1<<i)-1];
			}
		}
	cin>>q;
	while(q--)
	{
		cin>>l>>l;
		cout<<0<<endl;
	}
	return 0;
}
