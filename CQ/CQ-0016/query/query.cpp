#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,q,lg[N],qu[N],l,r;
long long a[N],val[N],ans[N];
#define ull unsigned long long
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;++i){
			ans[i]=-(1ll<<60);
			long long mx=-(1ll<<60);
			for(int j=max(1,i-R+1);i-j+1>=L;++j){
				mx=max(mx,a[i]-a[j-1]);
				ans[j]=max(ans[j],mx);
			}
			val[i]=mx;
		}
		l=1,r=0;
		ull res=0;
		for(int i=n;i;--i){
			while(l<=r&&qu[l]-i+1>L) ++l;
			while(l<=r&&val[i]>val[qu[r]]) --r;
			qu[++r]=i;
			ans[i]=max(ans[i],val[qu[l]]);
			res^=(ull)ans[i]*i;
		}
		cout<<res<<'\n';
	}
	return 0;
}

