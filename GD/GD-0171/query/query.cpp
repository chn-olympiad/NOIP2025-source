#include <bits/stdc++.h>
using namespace std;
int n,q,que[50010];
long long a[50010],v[50010],ans[50010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	cin>>q;
	while(q--){
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++) ans[i]=-1e16;
		for(int k=l;k<=r;k++){
			long long tmp=0,h=1,t=0;
			for(int i=1;i<k;i++) tmp+=a[i];
			for(int i=1;i<=n;i++){
				while(h<=t&&que[h]+k-1<i) h++;
				if(i+k-1<=n){
					v[i]=tmp=tmp+a[i+k-1]-a[i-1];//cout<<v[i]<<endl;
					while(h<=t&&v[que[t]]<=v[i]) t--;
					que[++t]=i;
				}
				ans[i]=max(ans[i],v[que[h]]);
			}
		}
		unsigned long long out=0;
		for(int i=1;i<=n;i++){
			out^=1ull*ans[i]*i;
			//cout<<ans[i]<<' ';
		}
		printf("%llu\n",out);
	}
	return 0;
}

