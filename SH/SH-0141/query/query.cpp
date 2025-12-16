#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=10009;
int n;
ll a[N],s[N],q,k[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0); 
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=n;i++) k[i]=-1e14;
	for(int id=1;id<=q;id++){
		int L,R;
		cin>>L>>R;
		for(int l=1;l<=n;l++)
			for(int r=l+L-1;r<=min(n,l+R-1);r++){
				ll now=s[l]-s[r-1];
				for(int i=l;i<=r;i++)
					if(now>k[i]) k[i]=now;
			}
	} 
	ll ans=0;
	for(int i=1;i<=n;i++) ans^=(i*k[i]);
	cout<<ans<<endl; 
	return 0;
}
