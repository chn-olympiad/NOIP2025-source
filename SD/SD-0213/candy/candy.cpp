#include <bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const int N=100010;
int n,pos;
ll m,val[N][2];
ll arr[N+10];
ll mn=0x3f3f3f3f3f3f3f3f;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	m*=2;
	for (int i=0;i<n;++i)
	{
		cin>>val[i][0]>>val[i][1];
		val[i][0]<<=1;
		val[i][1]<<=1;
		arr[i]=val[i][0];
		mn=min(mn,(val[i][0]+val[i][1])>>1);
	}
	arr[n]=mn;
	sort(arr,arr+n+1);
	ll sum=0;
	for (int i=0;i<=n;++i)
	{
		if((arr[i]!=mn)&&arr[i]<=m)
		{
			++sum;
			m-=arr[i];
		}
		else if(arr[i]==mn)
		{
			pos=i;
			sum+=(m/(2*arr[i]))*2;
			m%=(2*arr[i]);
		}
		else break;
	}
	if(pos&&(m+arr[pos-1]>=(2*arr[pos])))
		++sum;
	cout<<sum;
	return 0;
}
