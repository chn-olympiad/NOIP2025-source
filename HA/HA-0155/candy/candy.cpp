#include<bits/stdc++.h>
using namespace std;
int n,x[100000],y[100000];
long long m,k,t,u=INT_MAX;
int f(){
	long long q=0;
	for(int i=0,j=k/2;i<=j;i++){
		long long p=0,qq=0;
		for(int j=0;j<2*i;j++)
			p+=x[j];
		if(p>i*u)
			break;
		long long c=m-t+i*u-p;
		for(int j=2*i;j<n&&c-x[j]>=0;j++){
			qq++;
			c-=x[j];
		}	
		q=max(q,qq);
	}
	return q;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		u=min(u,(long long)x[i]+(long long)y[i]);
	} 
	k=2*(m/u);
	t=(k/2)*u;
	sort(x,x+n);
	cout<<k+f();
	return 0;
}

