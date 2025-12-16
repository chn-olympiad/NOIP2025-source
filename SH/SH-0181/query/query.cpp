#include<bits/stdc++.h>
#define fr(asd,fgh,i) for(int i=asd,i##end=fgh;i<=i##end;++i)
#define rf(asd,fgh,i) for(int i=asd,i##end=fgh;i>=i##end;--i)
typedef long long ll;
typedef unsigned long long ull;
#define maxn 100007
const __int128 mod=(1ull<<63)+(1ull<<63);
using namespace std;
int n,q,a[maxn];ll ans[maxn];ll pre[maxn];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>n;
	fr(1,n,i) cin>>a[i],pre[i]=pre[i-1]+a[i];
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		fr(1,n,i) ans[i]=-9e18;
		fr(1,n,l){
			ll mx=-9e18;
			rf(min(R,n-l+1),L,len){
				int r=l+len-1;ll v=pre[r]-pre[l-1];
				mx=max(mx,v);
				ans[r]=max(ans[r],mx);
			}
			fr(l,min(n,l+L-1),i){
				ans[i]=max(ans[i],mx);
			}
		}ll res=0;
		fr(1,n,i){
			//printf("%lld ",ans[i]);
			ull r=ans[i];
			if(r<0) r+=mod;
			res^=r*i;
			
		}//printf("\n");
		printf("%llu\n",res);
	}
	return 0;
}/*

4
2 4 -5 1
3
1 2
3 4
1 4



*/
