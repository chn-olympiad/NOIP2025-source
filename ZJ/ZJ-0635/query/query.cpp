#include<bits/stdc++.h>
using namespace std;

const int maxx=5e4+4;
int n,q,a[maxx],l,r,sum[maxx];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while (q--){
		cin>>l>>r;
		int ans=0;
		for (int i=1;i<=n;i++){
			int tmp=INT_MIN;
			for (int j=l;j<=r;j++){
				for (int k=max(1,i-j+1);k<=i;k++){
					tmp=max(tmp,sum[k+j-1]-sum[k-1]);
				}
			}
			ans^=tmp*i;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
