#include<bits/stdc++.h>
using namespace std;
#define iaknoip 50005
int a[iaknoip];
long long k[iaknoip];
long long qp(long long x,int k) {
	if(k==1)return x;
	long long t=qp(x,k/2);
	t*=t;
	if(k%2==0) {
		return t;
	} else {
		t*=x;
		return t;
	}
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	long long P=qp(2,63);
	cin>>n;
	for(int i=1; i<=n; i++) {
		scanf("%d",&a[i]);
		k[i]=a[i]*i;
		if(k[i]<0) {
		cout<<k[i]<<' ';
			k[i]+=P;
		cout<<k[i]<<' ';
			k[i]+=P;
		cout<<k[i]<<endl;
		}
	}
	int q;
	cin>>q;
	for(int i=1; i<=q; i++) {
		int ll,rr;
		cin>>ll>>rr;
		long long ans=k[1];
		if(ll==rr) {
			for(int i=2; i<=n; i++) {
				ans^=k[i];
			}
		}
		cout<<ans<<endl;
	}
}