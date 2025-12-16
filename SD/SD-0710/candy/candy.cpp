#include <algorithm>
#include <iostream>
#include <utility>
#include <iomanip>
#include <cstring>
#include <cstdio>
#include <string>
#include <vector>
#include <queue>
#include <map>
#include <set>

#define int long long
#define db double
#define u unsigned
#define endl "\n"

using namespace std;

const int N=1e5+10; 
int n,m,x[N],sum[N],y[N],w[N],ans;

int getcnt(int x)
{
	if(sum[1]>x) return 0;
	else if(sum[n]<=x) return n;
	else return upper_bound(sum+1,sum+1+n,x)-sum-1;
}


signed main()
{
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		w[i]=x[i]+y[i];
	}
	sort(w+1,w+1+n);
	ans+=(m/w[1])*2;
	m%=w[1]; 
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+x[i];
	int res=-1;
	for(int i=0;i<=min(ans,n/2);i++) res=max(res,ans-2*i+getcnt(m+w[1]*i));
	cout<<res<<endl;
	return 0;
}
/*
NOIP 2025 AK RP++
*/

