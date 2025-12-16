#include<bits/stdc++.h>
using namespace std;
int n,a[50009],q;
int64_t b[50009];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++)b[i]=0;
		for(int i=1;i<=n;i++){
			int mmax=-1e9,mm=0;
			for(int j=i;j>=max(1,i-R+1);j--){
				mm+=a[j];
				if(i-j+1>=L)mmax=max(mmax,mm);
			}
			mm=0;
			for(int j=i;j<=min(n,i+R-1);j++){
				mm+=a[j];
				if(j-i+1>=L)mmax=max(mmax,mm);
			}
			b[i]=(int64_t)mmax*i;
			if(b[i]<0)b[i]+=(1<<64);
			cout<<b[i]<<" "; 
		}
		int64_t ans=b[1];
		for(int i=2;i<=n;i++){
			ans^=b[i];
		}
		cout<<ans<<endl;
	}
	return 0;
}
