#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef long long ll;
ll x[N],y[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	cin>>n>>m;
	ll minn=2e9+10;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	int k=1;
	ll cnt=0;
	for(;m>=x[k]&&x[k]<=minn/2;k++){
		m-=x[k];
		cnt++;
	}
	ll pl=m/minn;
	m-=pl*minn;
	cnt+=pl*2;
	if(m+x[k-1]>=minn){
		cnt++;
		k--;
		m=m+x[k]-minn;
	}
	for(;m>=x[k];k++){
		m-=x[k];
		cnt++;
	}
	cout<<cnt;
	return 0;
}