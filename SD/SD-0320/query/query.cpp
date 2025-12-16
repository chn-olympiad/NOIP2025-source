#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
const int N=5e4+100;
const int P=998244353;
int n,q;
int a[N],l,r;
int sum[N],t[N];
unsigned long long ans=0;
unsigned long long tmp;
signed main(){
	clock_t st=clock();
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=a[i];
	}
	for(int i=1;i<=n;i++){
		sum[i]+=sum[i-1];
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		ans=0;
		for(int i=1;i<=n;i++){
			t[i]=-inf;
		}
		for(int len=l;len<=r;len++){
			for(int i=1;i+len-1<=n;i++){
				for(int j=i;j<=i+len-1;j++){
					t[j]=max(t[j],(sum[i+len-1]-sum[i-1]));
					if(clock()-st>=1.98*CLOCKS_PER_SEC)break;
				}
				if(clock()-st>=1.98*CLOCKS_PER_SEC)break;
			}
			if(clock()-st>=1.98*CLOCKS_PER_SEC)break;
		} 
		for(int i=1;i<=n;i++){
			tmp=t[i]*i;
			ans^=tmp;
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
