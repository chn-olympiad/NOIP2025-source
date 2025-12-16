#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[100010];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int q,l,r,nl,nr,ma;
	unsigned long long ans=0;
	cin>>q;
	while(q--){
		cin>>l>>r;
		ans=0;
		for(int i=1;i<=n;i++){
			nl=0,nr=0;
			ma=-0x3f3f3f3f3f3f3f3f;
			for(int j=i;j<=r+i-1;j++){
				nr+=a[j];
				nl=0;
				for(int k=i;k>=i-(r-j+i-1)&&k>=1;k--){
					if(k!=i)nl+=a[k];
					if(j-k+1>=l){
						ma=max(ma,nl+nr);
					}
				}
			}
			ans=ans^(unsigned long long)ma*(unsigned long long)i;
		}
		cout<<ans<<"\n";
	}
	return 0;
}