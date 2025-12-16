#include <bits/stdc++.h>

using namespace std;

int s[50005];
int a[50005];
int n,q;
int k[10005][10005];

int main()
{
	
	cin.tie(0);
	cout.tie(0);
	int n,q;
	cin>>n;
	memset(k,-0x3f3f3f3f,sizeof(k));
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		for(int len=1;len<=n;len++)
		{
			for(int t=max(i-len+1,0);t<=i;t++)
			{
				k[len][i]=max(k[len][i],s[min(t+len-1,n)]-s[t]);
			} 
		}
	}
	cin>>q;
	for(int o=1;o<=q;o++)
	{
		int l,r;
		cin>>l>>r;
		cout
	}
	return 0;
}

