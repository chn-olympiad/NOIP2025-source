#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
const int N=50005;
const ll inf=1e15+7;
int n,m,a[N],b[N];
ll sum[N],mx[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&m);
	int l,r;
	while(m--){
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++) mx[i]=-inf;
		for(int i=1;i<=n;i++){
			for(int j=i+l-1;j<=i+r-1;j++){
				ll s=sum[j]-sum[i-1];
				for(int k=i;k<=j;k++) mx[k]=max(mx[k],s); 
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			ull t=mx[i];
			ans^=t*i;
		}
		printf("%llu\n",ans);
	}
	return 0;
}