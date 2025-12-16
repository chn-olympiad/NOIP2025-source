#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
int n,q,l,r,maxn,a[N],sum[N];
__int128 ans,mod=1;
void prt(__int128 x){
	if(!x)return;
	if(x<0)cout<<"-",x=-x;
	prt(x/10);
	cout<<(int)(x%10);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=64;i++)mod*=2;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			maxn=-1e18;
			for(int j=i;j>=max(1ll,i-r+1);j--)
				for(int k=min(n,max(i,j+l-1));k<=min(n,j+r-1);k++){
					if(k-j+1<l||k-j+1>r)continue;
					maxn=max(maxn,sum[k]-sum[j-1]);
				}
			ans^=i*maxn;
		}
		ans=(ans%mod+mod)%mod;
		if(!ans)cout<<"0\n";
		else prt(ans),cout<<"\n"; 
	}
	return 0;
}
