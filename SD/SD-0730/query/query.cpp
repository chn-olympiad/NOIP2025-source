#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
const int N=5e4;
using namespace std;
int n,s[N+5],q,_l,_r,k[N+5];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>k[i];
		s[i]=s[i-1]+k[i];
	}
	cin>>q;
	while(q--){
		cin>>_l>>_r;
		for(int i=1;i<=n;i++){
			k[i]=0xc0c0c0c0c0c0c0c0;
		}
		for(int i=_l;i<=_r;i++){
			for(int l=1,r=i;r<=n;l++,r++){
				for(int j=l;j<=r;j++){
					k[j]=max(k[j],s[r]-s[l-1]);
				}
			}
		}
		unsigned int ans=0;
		for(int i=1;i<=n;i++){
			ans^=i*k[i];
//			cout<<k[i]<<" ";
		}
		cout<<ans<<"\n";
	}
	return 0;
}
