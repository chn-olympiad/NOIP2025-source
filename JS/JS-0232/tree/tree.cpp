#include <bits/stdc++.h>
using namespace std;
int p[8020];
int c[8020];
int w[8020];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	int m,n;
	while(T--){
		cin>>n>>m;
		for (int i=1;i<=n;i++) c[i]=0;
		for (int i=2;i<=n;i++){
			cin>>p[i];
			c[p[i]]++;
		}
		if (m==1) cout<<n+1<<endl;
		if (m==2){
			int cnt=0;
			for (int i=2;i<=n;i++){
				if (p[i]==1&&c[i]==0) cnt++;
			}
			int ans=0;
			int t=0;
			for (int i=2;i<=n;i++){
				if (c[i]!=0) {
					ans=ans+1+c[i];
					t=max(t,c[i]);
				}
			}
			ans=ans+t+1;
			cout<<ans<<endl;
		}
		
	}
	return 0;
}
