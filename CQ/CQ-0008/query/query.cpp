#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
namespace zzy{
	const int maxn=5e4+10;
	const ll INF=1e18;
	int n,q;
	ull xorsum;
	ll sum[maxn],val[maxn],res[3010][3010];
	int que[maxn],head,tail;
	int a[maxn];
	int main(){
		cin>>n;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		if(n<=3000){
			for(int len=1;len<=n;len++){
				for(int l=1;l<=n;l++){
					if(l+len-1<=n)val[l]=sum[l+len-1]-sum[l-1];
					else val[l]=-INF;
				}
				head=1,tail=0;
				for(int i=1;i<=n;i++){
					while(head<=tail&&val[i]>val[que[tail]])tail--;
					que[++tail]=i;
					while(head<=tail&&que[head]<i-len+1)head++;
					res[i][len]=val[que[head]];
				}
			}
			
		}
		cin>>q;
		while(q--){
			int l,r;
			cin>>l>>r;
				xorsum=0;
			if(l==r){
				int len=l;
				for(int i=1;i<=n;i++){
					if(i+len-1<=n)val[i]=sum[i+len-1]-sum[i-1];
					else val[i]=-INF;
				}
				head=1,tail=0;
				for(int i=1;i<=n;i++){
					while(head<=tail&&val[i]>val[que[tail]])tail--;
					que[++tail]=i;
					while(head<=tail&&que[head]<i-len+1)head++;
					xorsum^=1ull*i*val[que[head]];
				}
				cout<<xorsum<<'\n';
			}else{
				for(int i=1;i<=n;i++){
					ll ans=-INF;
					for(int x=l;x<=r;x++)ans=max(ans,res[i][x]);
					xorsum^=1ull*i*ans;
				}
				cout<<xorsum<<'\n';
				
			}
		}

		return 0;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	zzy::main();
	return 0;
}

