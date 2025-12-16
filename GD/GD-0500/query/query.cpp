#include<bits/stdc++.h>
#define LL long long
#define ULL unsigned long long
using namespace std;
const int N=5e4+5;
int n,q,L,R;
LL a[N],ans[N];
ULL Ans; 
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i];
	cin>>q;
	while(q--){
		cin>>L>>R;
		for(int i=0;i<=n;++i) ans[i]=-1e17;
		for(int t=L;t<=R;++t){
			LL sum=0;
			for(int i=1;i<t;++i) sum+=a[i];
			for(int i=t;i<=n;++i){
				sum+=a[i]-a[i-t];
				for(int o=i-t+1;o<=i;++o){
					ans[o]=max(ans[o],sum);
				}
			} 
		}
		Ans=0;
	//	for(int i=1;i<=n;++i) cout<<ans[i]<<' ';
		for(LL i=1;i<=n;++i) Ans=Ans^(ULL)(ans[i]*i);
		cout<<Ans<<'\n';
	}
	return 0;
} 
