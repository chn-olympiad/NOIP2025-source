//!noip@Nov29,2025:dream 
#include<bits/stdc++.h>
using namespace std;
//unsigned long long
//int_128你真有啊 真有吗？?？? 真有啊 真有吗？?？? 
int n,q;
int a[50004];
long long qz; 
long long k[50004];
unsigned long long daan;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//  zhi shi xue bao zhi shi hu li zhi shi she li zhi shi zang ling yang 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]; 
		k[i]=LLONG_MIN;
	} 
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		daan=0;
		for(int op=l;op<=r;op++)
		{
			qz=0;
			for(int i=1;i<=op;i++)
			{
				qz+=a[i];
			}
			for(int i=1,j=op;j<=n;)
			{
				for(int kk=i;kk<=j;kk++)
				{
					k[kk]=max(k[kk],qz);
				}
				qz-=a[i];
				i++;
				j++;
				qz+=a[j];
			}
		}
		for(int i=1;i<=n;i++)
		{
			daan=daan^(i*k[i])%(unsigned long long)((1<<63)+((1<<63)-1));
			k[i]=LLONG_MIN;
		}
		cout<<daan<<'\n';
	}
	//cout<<"freopen!";
	return 0;
}
