#include<bits/stdc++.h>
#define F(i,a,b) for(int i=(a);i<=(int)(b);i++)
#define int long long
using namespace std;
const int N=1e5+10;
struct node{int q,h;}a[N];
bool cmp(node x,node y){return x.q<y.q;}
int mi=2e18+10,ans,op,id;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int n,m;cin>>n>>m;
	F(i,1,n) cin>>a[i].q>>a[i].h;
	sort(a+1,a+n+1,cmp);
	F(i,1,n) if(a[i].q+a[i].h<mi) mi=a[i].q+a[i].h;
	F(i,1,n){
		if(a[i].q*2>mi||m<a[i].q) break;
		m-=a[i].q; ans++; op=i;
	}
	ans+=(m/mi)*2; m-=(m/mi)*mi;
	id=op;
	for(int i=op;i>=1;i--){
		if(m+a[i].q>mi) m=m+a[i].q-mi,id=i-1,ans++;
	}
	F(i,1,n){
		if(i<=id){
			if(a[i].h<=m) {ans++; break;}
		}else if(a[i].q<=m) {ans++; break;}
	}
	cout<<ans;
	return 0;
}
