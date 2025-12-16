#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e4+8,mod=998244353,inf=0x3f3f3f3f3f3f3f3f;
inline void chkadd(int &x,int y){x=x+y<mod?x+y:x+y-mod;}
int tr[N];

struct Area{
	int l,r,v;
};
vector<Area> v[N];
int n,q,a[N];
int l[N],r[N],mi=inf;
int ans[N];
ull qry(int l,int r){
	for(int i=1;i<=n;i++) ans[i]=-inf;
	for(int p=l;p<=r;p++){
		for(Area x:v[p]){
			for(int i=x.l;i<=x.r;i++) ans[i]=max(ans[i],x.v);
		}
	}
	ull res=0;
	for(int i=1;i<=n;i++){
		res=res^((ull)ans[i]*i);
	}
	return res;
}
void work(){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]=a[i-1]+a[i]; 
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
		mi=min(mi,r[i]);
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=mi;j++){
			if(i-j<0) continue;
			v[j].push_back({i-j+1,i,a[i]-a[i-j]});
		}
	}
	for(int i=1;i<=q;i++){
		cout<<qry(l[i],r[i])<<"\n";
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T=1;//cin>>T;
	while(T--){
		work();
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
