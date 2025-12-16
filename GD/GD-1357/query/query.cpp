#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,a[N],q,s[N],maxn[N];
unsigned long long ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		for(int i=1;i<=n;i++) maxn[i]=-0x3f3f3f3f3f3f3f3f;
		int l,r; cin>>l>>r;
		for(int i=1;i<=n;i++)
		for(int j=i;j<=n;j++){
			if(j-i+1<l) continue;
			if(j-i+1>r) break;
			for(int k=i;k<=j;k++) maxn[k]=max(maxn[k],s[j]-s[i-1]);
		}
		ans=0;
		for(int i=1;i<=n;i++) ans=(unsigned long long)(ans^(i*maxn[i]));
		cout<<ans<<endl;
	}
	return 0;
}
