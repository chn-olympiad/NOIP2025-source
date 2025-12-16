#include<bits/stdc++.h>
using namespace std;
const int Md=998244353;
#define int long long
const int N=5e4+9;
int a[N],pre[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		int t;
		cin>>t;
		a[i]=t;
		pre[i]=pre[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		unsigned long long ans=0;
		int l1,r1;
		cin>>l1>>r1;
		for(int i=1;i<=n;i++){
			int maxx= -1ll * LONG_LONG_MAX;
			for(int l=l1;l<=r1;l++){
				for(int s=i-l+1;s<=i;s++){
					int e=s+l-1;
					if(s<1 || e>n) continue;
					//cout<<s<<" "<<e<<'\n';
					int sum=pre[e]-pre[s-1];
					maxx=max(maxx,sum);
				}
			}
			//cout<<maxx<<" max\n";
			ans^=i*maxx;
		}
		cout<<ans<<"\n";
	}
}