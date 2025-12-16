#include <iostream>
#include <cmath>
#include <vector>
using namespace std;
const int N=1e5+5;
long long m,ans;
int n,a[N][3],k,h,s,mi=0x333333333333333333f,mn=0x33333333333333333f;
vector<int> ji;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","W",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i][0]>>a[i][1];
		a[i][2]=a[i][1]+a[i][0];
		if (mi>a[i][2])
		{
			mi=a[i][2];
			h=i;
		}
		if (a[i][0]<a[i][1])
		{
			ji.push_back(a[i][0]);
			mn=min(mn,a[i][1]);
		}
		else
		{
			mn=min(mn,a[i][0]);
		}
	}
	for (int i=0;i<ji.size();i++)
	{
		if (ji[i]<=mi/2)
		{
			m-=ji[i];
			ans++;
		}
	}
	ans+=m/mi*2;
	m%=mi;
	if (m>=mn)
	{
		ans++;
	}
	cout<<ans;
	return 0;
 } 
