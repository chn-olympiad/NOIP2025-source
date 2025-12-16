#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,a[N],b[N],m;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	int mn=1e15;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	int ans=(m/mn)*2;
	for(int i=1;i<=n;i++)
	{
		m-=a[i];
		if(m<0) break;
		ans=max(ans,i+(m/mn)*2);
	}
	cout<<ans<<endl;
}
/*
T1 candy
O(n) 20min 8:47-9:00
g++ candy.cpp -o candy.exe
./candy.exe
*/
