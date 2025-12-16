#include<bits/stdc++.h>
using namespace std;
int n,a[55555],q,l[1111],r[1111],A,B,C,D,E,s[55555],ans[50050][33][6],ll[33];

void slove1()
{
	for(int xw=1;xw<=q;xw++)
	{
		for(int i=1;i<=l[xw];i++)
		{
			s[i]=s[i-1]+a[i];
		}
		for(int i=l[xw]+1;i<=n;i++)
		{
			s[i]=s[i-1]+a[i]-a[i-l[xw]];
		}
		deque<int>dq;
		dq.push_back(l[xw]);
		ans[1][0][0]=s[l[xw]];
		for(int i=2;i<=n;i++)
		{
			if(dq.front()<i)
			{
				dq.pop_front();
			}
			if(i+l[xw]-1<=n)
			{
				while(!dq.empty())
				{
					if(s[dq.back()]<=s[i+l[xw]-1])
					{
						dq.pop_back();
					}
					else
					{
						break;
					}
				}
				dq.push_back(i+l[xw]-1);
			}
			ans[i][0][0]=s[dq.front()];
		}
		unsigned long long anss=0;
		for(int i=1;i<=n;i++)
		{
			anss^=((i*(unsigned long long)ans[i][0][0]));
		}
		cout<<anss<<endl;
	}
}
void slove2()
{
	for(int l=1;l<=32;l++)
	{
		for(int i=1;i<=l;i++)
		{
			s[i]=s[i-1]+a[i];
		}
		for(int i=l+1;i<=n;i++)
		{
			s[i]=s[i-1]+a[i]-a[i-l];
		}
		deque<int>dq;
		dq.push_back(l);
		ans[1][l][0]=s[l];
		for(int i=2;i<=n;i++)
		{
			if(dq.front()<i)
			{
				dq.pop_front();
			}
			if(i+l-1<=n)
			{
				while(!dq.empty())
				{
					if(s[dq.back()]<=s[i+l-1])
					{
						dq.pop_back();
					}
					else
					{
						break;
					}
				}
				dq.push_back(i+l-1);
			}
			ans[i][l][0]=s[dq.front()];
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=5;j++)
		{
			for(int l=1;l<=32;l++)
			{
				ans[i][l][j]=max(ans[i][l][j-1],ans[i][min(32,l+(1<<(j-1)))][j-1]);
			}
		}
	}
	for(int i=1;i<=32;i++)
	{
		ll[i]=log2(i);
	}
	for(int i=1;i<=q;i++)
	{
		int lll=ll[r[i]-l[i]+1];
		unsigned long long anss=0;
		for(int j=1;j<=n;j++)
		{
			int rr=max(ans[j][l[i]][lll],ans[j][r[i]-(1<<lll)+1][lll]);
			anss^=((j*(unsigned long long)rr));
		}
		cout<<anss<<endl;
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cin>>q;
	A=1;
	B=1;
	C=1;
	D=1;
	E=1;
	for(int i=1;i<=q;i++)
	{
		cin>>l[i]>>r[i];
		if(l[i]!=r[i])
		{
			A=0;
		}
		if(r[i]>32)
		{
			B=0;
		}
		if(l[i]>16||r[i]<n-1000)
		{
			C=0;
		}
		if(l[i]<n/2)
		{
			D=0;
		}
		if(l[i]<n/4)
		{
			E=0;
		}
	}
	if(A)
	{
		slove1();
		return 0;
	}
	if(B)
	{
		slove2();
		return 0;
	}
	
}
