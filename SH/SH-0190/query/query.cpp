#include<bits/stdc++.h>
using namespace std;
int n,a[8009],tail,head,qzh[8009],t,L,R,anss[8009];
unsigned long long ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		qzh[i]=qzh[i-1]+a[i];
	}
	cin>>t;
	while(t--){
		ans=0;
		cin>>L>>R;
		for(int i=1;i<=n;++i)anss[i]=-2100000000;
		for(int l=1;l<=n;++l){
			for(int r=l+L-1;(r<=n)&&(r-l+1<=R);++r){
				for(int k=l;k<=r;++k){
					anss[k]=max(anss[k],qzh[r]-qzh[l-1]);
				}
			}
		}
		for(int i=1;i<=n;++i){
			ans|=(anss[i]*i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
