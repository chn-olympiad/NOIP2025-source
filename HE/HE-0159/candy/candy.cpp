#include<bits/stdc++.h>
using namespace std;
long long x[100860],y[100860];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int n;
	long long m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		y[i]+=x[i];
	}
	sort(x+1,x+n+1);
	sort(y+1,y+n+1);
	for(int i=1;i<=n;i++){
		x[i]+=x[i-1];
	}
	long long a=-99999999;
	for(int i=0;i<=n;i++){
		long long c=m;
		c-=x[i];
		long long k=c/y[1];
		k=k*2;
		k+=i;
		a=max(k,a);
	}
	cout<<a;
	return 0;
}
