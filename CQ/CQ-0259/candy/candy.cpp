#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=2e5+10,inf=0x3f3f3f3f3f3f3f3f;
int a[maxn],b[maxn];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;
	int v=inf,id=0;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(a[i]+b[i]<v)v=a[i]+b[i],id=i;
	}
	a[0]=b[0]=a[n+1]=b[n+1]=inf;
	int cnt=m/v*2;m%=v;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		if(a[i]<=m)m-=a[i],cnt++;
		else if(i+1<=n&&a[i]+a[i+1]<v)
			m+=v-a[i]-a[i+1],i++;
	}
	cout<<cnt;
	return 0;
}
/*
打了三年NOIP，只有第一年做出T1。
$O(n\log n)$,best wishes.

有何意味……

GBK 
*/
