#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=1e4;
int n,q;
int num[N];
int sq[N];
int qp[N];
int qp1[N];
int pl,pr;
int sum;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	sq[0]=0;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		sq[i]=-100000000000000;
		cin>>num[i];
		sq[i]=sq[i-1]+num[i];
		//cout<<sq[i]<<" ";
		
	}
	//cout<<endl;
	cin>>q;
	cin>>pl>>pr;
	for(int k=pl;k<=pr;k++)
	{
		for(int i=1;i<=(n-k)+1;i++)
		{
			int j=i+k-1;
			sum=sq[j]-sq[i-1];
			//cout<<i<<" "<<j<<" "<<sum<<endl;
			for(int g=i;g<=j;g++)
			{
				qp[g]=max(qp[g],sum);
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		//cout<<qp[i]<<" ";
		qp1[i]=qp[i]*i;
	}
	int pd=qp1[1];
	for(int i=2;i<=n;i++)
	{
		pd^=qp1[i];
	}
	cout<<pd;
	return 0;
}
