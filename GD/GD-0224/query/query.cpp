#include<bits/stdc++.h>
using namespace std;
int n,_,l,r,i,j,k,a[50005];
long long p[50005],q[50005];
unsigned long long s;
int main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(i=1;i<=n;i++){
		cin>>a[i];
		q[i]=q[i-1]+a[i];
	}
	cin>>_;
	while(_--){
		cin>>l>>r;
		for(i=1;i<=n;i++)p[i]=-1e18;
		for(i=1;i<=n;i++){
			for(j=i+l-1;j<=n&&j<i+r;j++){
				for(k=i;k<=j;k++)p[k]=max(p[k],q[j]-q[i-1]);
			}
		}
		s=0;
		for(i=1;i<=n;i++)s^=((unsigned long long)i*p[i]);
		cout<<s<<'\n';
	}
	return 0;
}
