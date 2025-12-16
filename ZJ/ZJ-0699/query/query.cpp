#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int maxn=5e4+50;
int n,q,a[maxn];
ll s[maxn];
ll lmax(ll x,ll y){
	return x>y?x:y;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		int L,R;
		scanf("%d%d",&L,&R);
		ull ans;
		for(int i=1;i<=n;i++){
			ll maxx=-1e9;
			for(int l=1;l<=n;l++){
				for(int r=l;r<=n;r++){
					if(r-l+1<=R-L+1){
						maxx=lmax(maxx,s[r]-s[l-1]);
					}
				}
			}
			if(i==1)ans=(ull)maxx*i;
			else ans^=(ull)maxx*i;
		}
		cout << ans << endl;
	}
	return 0;
}
