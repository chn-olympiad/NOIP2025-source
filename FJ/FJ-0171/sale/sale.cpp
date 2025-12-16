#include <bits/stdc++.h>
using namespace std;
const long long p=998244353;
long long c[10000],gxa[1020][1020],pa[1020];
int n,m;
bool cmp(long long x,long long y){return x>y;}
long long pw(int k){
	if(pa[k]!=0) return pa[k];
	long long ans=1;
	for (int i=0;i<k;i++) ans=(ans*2)%p;
	pa[k]=ans;
	return ans;
}
long long gx(int l,int s){
	if(s>l||s<0) return 0;
	if(gxa[l][s]!=0) return gxa[l][s];
	if(s==1) return l;
	if(s==l) return 0;
	if(s==0) return 1;
	if(s*2>l+1) return gx(l,l-s);
	long long sum=0;
	for (int i=1;i<=l-s+1;i++) sum+=gx(l-i,s-1);
	gxa[l][s]=sum%p;
	return sum%p;
}
void sale(){
	cin >> n >> m;
	for (int i=1;i<=n;i++) cin >> c[i];
	sort(c+1,c+n+1,cmp);
	long long ans=pw(n);
	int k;
	for (int i=1;i<=n-2&&m>0;i++,m--){
		for (k=i+1;k<=n;k++) if(c[k]*2<=c[i]) break;
		//cout << i << " " << k << " " << m << "\n";
		k--;
		if(k==i) continue;
		ans-=gx(k-i,(m-1)/2)*pw(n-k)%p;
		//cout << ans << "\n";
	}
	cout << ans << "\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios_base::sync_with_stdio(false);
	int C,T;
	cin >> C >> T;
	for(int i=0;i<T;i++) sale();
	return 0;
}
/*
0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/
