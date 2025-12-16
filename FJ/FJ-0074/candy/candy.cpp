#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[1111111],b[1111111];
int rans;
int zzx;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		b[i]+=a[i];
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	rans=max(rans,(m/b[1])*2);
	for(int i=1;i<=n;i++){
		zzx+=a[i];
		if(zzx>m)break;
		rans=max(rans,((m-zzx)/b[1])*2+i);
	}
	cout<<rans;
	return 0;
} 
