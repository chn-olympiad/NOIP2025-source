#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10;
template<typename T>
inline void qmin(T &x,T y){
	x=min(x,y);
}
template<typename T>
inline void qmax(T &x,T y){
	x=max(x,y);
}
#define ll unsigned long long 
#define pii pair<int,int>
const int inf = 0x3f3f3f3f;
int n;
int a[N];
int ans[N];
int st[N][26];
int query(int l,int r){
	if(l>r) return -inf;
	int t=__lg(r-l+1);
	return max(st[l][t],st[r-(1<<t)+1][t]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) 
		cin>>a[i],a[i]+=a[i-1],st[i][0]=a[i];
	for(int i=1;i<=25;i++){
		for(int j=1;j<=n-(1<<i)+1;j++){
			st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		}
	}
	int q; cin>>q;
	while(q--){
		int ql,qr; cin>>ql>>qr;
		for(int i=1;i<=n;i++)
			ans[i]=-0x3f3f3f3f;
		ll res=0;
		for(int i=1;i<=n;i++){
			for(int j=max(1,i-qr+1);j<=i;j++){
				qmax(ans[i],query(max(j+ql-1,i),min(n,j+qr-1))-a[j-1]);
			}
			res^=(ll)(i)*ans[i];
		}
		cout<<res<<'\n';
	}
	return 0;
}
