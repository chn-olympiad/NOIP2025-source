#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=1e18;
const int N=50005;
ll tag[N<<2],mx[N<<2],t[N<<2],a[N];
int n,q;
int main(){
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),a[i]+=a[i-1];
	scanf("%d",&q);
	for(int l,r;q--;){
		scanf("%d%d",&l,&r);
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			ll rec=-inf;
			for(int a=1;a<=i;a++)
				for(int b=i;b<=n;b++)
					if(b-a+1>=l&&b-a+1<=r)
						rec=max(rec,::a[b]-::a[a-1]);
			// cout<<i<<' '<<rec<<"\n";
			ans^=1ull*i*rec;
		}printf("%llu\n",ans);
	}
}