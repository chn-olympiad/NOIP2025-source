#include<bits/stdc++.h>
using namespace std;

#define int long long

const int Maxn=1e5;
int n,m,a[Maxn+5],x[Maxn+5],y[Maxn+5],sum,cnt;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		a[i]=x[i]+y[i];
	}
	sort(a+1,a+n+1);
	sort(x+1,x+n+1);
	int maxn=m/a[1]*2;
	for(int i=1;i<=n;i++){
		x[i]+=x[i-1];
		maxn=max(maxn,(m-x[i])/a[1]*2+i);
	}
	cout<<maxn<<endl;
	return 0;
}
