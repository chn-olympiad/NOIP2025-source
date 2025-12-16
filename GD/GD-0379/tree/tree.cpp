#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,t,x,ans,a[N],maxn;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		maxn=0;
		ans=0;
		for(int i=1;i<=n;i++){
			a[i]=0;
		}
		for(int i=2;i<=n;i++){
			cin>>x;
			a[x]++;
		}
		for(int i=2;i<=n;i++){
			maxn=max(maxn,a[i]);
			if(a[i]!=0) ans+=(a[i]+1);
		}
		ans+=a[1];
		ans+=(maxn+2);
		cout<<ans<<"\n";
	}
	return 0;
}
