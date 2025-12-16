#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	long long n,q,ql,qr,ansp,a[50001],s[50001]={0};
	unsigned long long ans;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		ans=0;
		cin>>ql>>qr;
		for(int j=1;j<=n;j++){
			ansp=-2147483648;
			for(int k=max((long long)1,j-qr+1);k<=j;k++){
				for(int l=max(k+ql-1,(long long)j);l<=min(k+qr-1,n);l++){
					ansp=max(ansp,s[l]-s[k-1]);
				}
			}
			ans^=ansp*j;
		}
		cout<<ans<<endl;
	}
	return 0;
}
