#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=5e4+10;
LL n,a[N],q,L,R,s[N],k[3010][3010];
bool used[3010];
unsigned LL ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			k[i][j]=-1e15;
		}
	}
	while(q--){
//		for(int i=1;i<=n;i++)k[i]=-1e15;
		ans=0;
		cin>>L>>R;
		for(int len=L;len<=R;len++){
			if(used[len])continue;
			for(int l=1;l+len-1<=n;l++){
				for(int pos=l;pos<=l+len-1;pos++){
					k[pos][len]=max(k[pos][len],s[l+len-1]-s[l-1]);
				}
			}
			used[len]=1;
		}
		for(LL i=1;i<=n;i++){
			LL maxx=-1e15;
			for(int len=L;len<=R;len++)maxx=max(maxx,k[i][len]);
			ans^=maxx*i;
	//		cout<<i<<' '<<maxx<<'\n';
		}
		cout<<ans<<'\n';
	}
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=n;j++){
//		//	cout<<i<<' '<<j<<' '<<k[i][j]<<'\n';
//		}
//	}
	return 0;
} 
