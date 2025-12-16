#include<bits/stdc++.h>
#define ll long long
#define ul unsigned long long
#define N 100010
using namespace std;
int n,q,a[N],tot,ed;
ul d[N],qu[N];
const ll INF=1e18;
void solve() {
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++) {
		int L,R;cin>>L>>R;int len=R-L+1;ul ans=0;ll s=0;
		for(int j=1;j<=len;j++) s+=a[j];
		d[1]=s;
		for(int j=1;j+len<=n;j++) {
			s-=a[j];s+=a[j+len];d[j+1]=s;
			printf("%ll ",s);
		}
		for(ul j=1;j<=n;j++) {
			while(ed>=tot&&qu[tot]<=j-len) tot++;
			while(ed>=tot&&d[qu[ed]]<=d[j]) ed--;
			qu[++ed]=j;ans=ans^(j*d[qu[tot]]);
		//	printf("%ll ",d[qu[tot]]);
		}printf("%llu",ans);
	} 
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int t;t=1;
	while(t--) { solve(); }
	return 0;
} 
