#include<iostream>
#include<cmath>
#include<cstdio>
using namespace std;
const int mx=5e3+10;
const long long mod=2e64;
int n,a[mx];
int q;
int k[mx][mx];
int sum[mx];
int L,R;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int len=1;len<=n;len++){
		for(int l=1;l+len-1<=n;l++){
			int r=l+len-1;
			int cnt=sum[r]-sum[l-1];
			for(int i=l;i<=r;i++){
				k[i][len]=max(k[i][len],cnt);
			}
		}
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		int ans;
		for(int i=1;i<=n;i++){
			int kk=-0x3f3f3f3f;
			for(int j=L;j<=R;j++) kk=max(kk,k[i][j]);
			int tmp;
			if(kk<0) tmp=mod-abs(kk*i);
			else tmp=kk*i%mod;
			if(i==1) ans=tmp;
			else ans^=tmp;
		}
		cout<<ans<<endl;
	}
	return 0;
}
