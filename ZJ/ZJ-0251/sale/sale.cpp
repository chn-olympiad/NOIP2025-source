#include<bits/stdc++.h>
using namespace std;
const int Mod=998244353,N=5e3+10;
int n,m,a[N],ans=0;
#define ll long long
ll qp(ll x,int b){
	ll res=1;
	while(b){
		if(b&1) res=res*x%Mod;
		x=x*x%Mod;
		b>>=1;
	}return res;
}
//int f(int x){
//	int l=1,r=n;
//	while(l<=r){
//		int mid=(l+r)>>1;
//		if(a[mid]==x){
//			return 1;
//		}
//		if(a[mid]<x) l=mid+1;
//		if(a[mid]>x) r=mid-1;
//	}
//	return 0;
//}
void solve2(){
	cout<<qp(2,n)<<"\n";
}
int w[N];
struct Node{
	float p;
	int i;
};
bool cmp(Node z,Node y){
	return z.p>y.p;
}
void dfs(int dep){
	if(dep==0){
		vector<Node>v;
		for(int i=1;i<=n;++i) v.push_back({1.0*a[i]/w[i],i});
		sort(v.begin(),v.end(),cmp);
		for(int i=0;i<n;++i){
			if(m!=2){
				if(m>=w[v[i].i]) m-=w[v[i].i];
				else continue;
			}
			else if(m==2&&i+2<n){
				int i1=v[i].i,i2=v[i+1].i,i3=i2;
				if(!(w[i1]==1&&w[i2]==2))continue;
				for(i3=i+2;i3<n;++i3) if(w[v[i3].i]==1){
					break;
				}
				if(i3>=n)continue;
				if(v[i].p+v[v[i3].i].p<v[i+1].p*2)  return ;
			}
		}
		ans++;
		return ;
	}
	w[dep]=1;
	dfs(dep-1);
	w[dep]=2;
	dfs(dep-1);
}
void solve1(){
	ans=0;
	dfs(n);
	cout<<ans<<"\n";
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		if(c==16){
			solve2();
		}
		else if(c<=5){
			solve1();
		}
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
fc sale.out sale2.ans
*/
