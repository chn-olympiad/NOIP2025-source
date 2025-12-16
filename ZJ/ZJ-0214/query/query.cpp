#include<bits/stdc++.h>
using namespace std;
long long ans=0,k[50010],pre[50010];
int n,a[50010],q,l,r;
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	pre[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	} 
	cin>>q;
	while(q--){
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			k[i]=-1e18;
			for(int j=1;j<=i;j++){
				for(int c=i;c<=n;c++){
					if(c-j+1>=l&&c-j+1<=r) k[i]=max(k[i],pre[c]-pre[j-1]);
				}
			}
		}
		ans=k[1];
		for(int i=2;i<=n;i++){
			ans=ans^(i*k[i]);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
