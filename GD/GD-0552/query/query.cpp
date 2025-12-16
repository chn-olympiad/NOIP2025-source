#include<bits/stdc++.h>
using namespace std;

typedef unsigned long long ll;

int n;
int a[1000010];
int q;
ll maxn[1000010];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	scanf("%d",&q);
	while(q--){
		int L,R;scanf("%d%d",&L,&R);
		for(int i=1;i<=n;i++) maxn[i]=0;
		for(int len=L;len<=R;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				ll v=0;
				for(int i=l;i<=r;i++) v+=a[i];
				for(int i=l;i<=r;i++) maxn[i]=max(maxn[i],v);
			}
		}
		ll ans=0;
		for(int i=1;i<=n;i++) ans+=maxn[i]*i;
		cout<<ans<<endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
