#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int a[N],b[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,k,s,sum=LLONG_MAX;
	cin >>n>>m;
	for(int i=1;i<=n;i++){
		cin >>a[i]>>b[i];
		sum=min(sum,a[i]+b[i]);
	}
	k=m/sum;
	s=sum*k+sum;
	sort(a+1,a+n+1);
	int i=1,ans=0,cnt=k*2+2;
	while(1){
		s-=sum,cnt-=2;
		while(s+a[i]<=m&&i<=n) cnt++,s+=a[i],i++;
		ans=max(ans,cnt);
		if(i==n) break;
	}
	cout <<ans;
	return 0;
}
/*
luogu:697932
Gcend
We are GenGen! 
*/
