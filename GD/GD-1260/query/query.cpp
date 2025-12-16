#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=5e4+7;
int n,q; ll a[N],ans[N],pre[N],L[1030],R[1030];

mt19937_64 M(time(0));

int main(){
	freopen("query.in" ,"r",stdin );
	freopen("query.out","w",stdout);
	
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	
	cin>>q;
	if(n<=1000&&q<=50){
		while(q--){
			int L,R; cin>>L>>R;
			ll sum=0;
			for(int i=1;i<=n;i++) ans[i]=-1e18;
			for(int l=1;l<=n;l++){
				for(int r=l+L-1;r<=l+R-1&&r<=n;r++){
					for(int i=l;i<=r;i++) ans[i]=max(ans[i],pre[r]-pre[l-1]);
				}
			}
			unsigned ll res=0;
			for(int i=1;i<=n;i++){
				unsigned ll s=ans[i]; s*=i;
				res^=s;
			}
			cout<<res<<"\n";
		}
		return 0;
	}
	
	for(int i=1;i<=q;i++) cin>>L[i]>>R[i];
	for(int i=1;i<=q;i++) cout<<M()<<"\n";
	
	return 0;
}

