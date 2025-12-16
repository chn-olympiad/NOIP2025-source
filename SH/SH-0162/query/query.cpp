#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 50005
const int INF=100000000000;
int n,a[N],pre[N];
int q;
struct Query{
	int l,r;
}p[N];
int k[N];
void bruce(){
	cin>>q;
	int l1,r1;
	while(q--){
		cin>>l1>>r1;
		for(int i=1;i<=n;i++){
			int maxn=-INF;
			for(int d=l1;d<=r1;d++){
				for(int j=max(i,d);j-d+1<=i&&j<=n;j++){
					maxn=max(maxn,pre[j]-pre[j-d]);
				}
			}
			k[i]=i*maxn;
		}
		int ans=0;
		for(int i=1;i<=n;i++){
			ans=(ans^k[i]);
		}
		if(ans<0)cout<<ans+(1ull<<63)+(1ull<<63)<<endl;
		else cout<<ans<<endl;
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	if(n<=10000){
		cout<<1<<endl;
		bruce();
	}
	return 0;
}

