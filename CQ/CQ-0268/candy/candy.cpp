#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;
long long m;
long long a[N],b[N],c[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
	}
	sort(c+1,c+n+1);
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)a[i]+=a[i-1];
	long long ans=0;
	for(int i=0;i<=n;i++){
		ans=max(ans,i+(m-a[i])/c[1]*2ll);
	}
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
