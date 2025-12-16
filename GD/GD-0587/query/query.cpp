#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e4+10;
int n,q,a[N],b[N];
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a;
		a=a*a;
		b>>=1;
	}
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],b[i]=b[i-1]=a[i];
	cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		int ans[64];
		memset(ans,0,sizeof ans);
		for(int i=1;i<=n;i++){
			int k=-LONG_MAX;
			for(int len=l;len<=r;len++){
				int ll=max(1ll,i-len+1),rr=ll+len-1;
				while(rr<=n){
					k=max(k,b[rr]-b[ll-1]);
					rr++,ll++;
				}
			}
			k*=i;
			int idx=0;
			while(k&&idx<=63){
				int wei=(k%2);
				ans[idx]^=wei;
				k>>=1;
			}
		}
		unsigned int anss=0;
		for(int i=0;i<=63;i++){
			anss+=ans[i]*ksm(2,i);
		}
		cout<<anss<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
