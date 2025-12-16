#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;
long long w1[100005],w2,w3=1e11;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long m,sum=0;
	int n; 
	cin>>n;
	cin>>m;
	for(int i=1;i<=n;++i)
	{
		scanf("%lld%lld",&w1[i],&w2);
		w3=min(w3,(w1[i]+w2));
	}
	sort(w1+1,w1+1+n);
	int p11=1;
	while(m>0)
	{
		if(m<w3)
		{
			if(m>=w1[p11])
			{
				sum++;
				m-=w1[p11];
				p11++;
				continue;
			}
			else break;
		}
		if(w3/2<=w1[p11])
		{
			sum+=(m/w3)*2;
			m=m%w3;
		}
		else
		{
			m-=w1[p11];
			sum++;
			p11++;
		}
	}
	cout<<sum;
	fclose(stdin);fclose(stdout);
	return 0;
 } 
 
