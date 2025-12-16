#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
#define ls now<<1
#define rs now<<1|1
#define pb push_back 
#define v(x) vector<x>
#define heap(x) priority_queue<x>
#define Sheap(x) priority_queue<x,vector<x>,greater<x>>
#define umap(x,y) unordered_map<x,y>
#define popc __builtin_popcount
typedef pair<int,int>pii;
typedef long long ll;
typedef long double ld;
typedef unsigned long long ull;
mt19937 rng(time(0));
const int inf=0x3f3f3f3f;

const int N=3010;
int n;
ll a[N];
int ans[N][N];
int fa[N];
int find(int x){
	return x==fa[x]?x:fa[x]=find(fa[x]);
}
struct node{
	int l,r;
	ll v;
};
node a[N];
bool cmp(node a,node b){
	return a.v>b.v;
}
int prt[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n+1;j++){
			fa[j]=j;
		}
		int ct=0;
		for(int j=i;j<=n;j++){
			a[++ct]={j-i+1,j,a[j]-a[j-i]};
		}
		sort(a+1,a+ct+1,cmp);
		for(int j=1;j<=n;j++){
			int l=find(a[j].l);
			while(l<=a[j].r){
				ans[i][j]=a[i].v;
				l=fa[l]=find(l+1);
			}
		}
	}
	int q;cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		ull pp=0;
		for(int i=1;i<=n;i++){
			int nw=0;
			for(int j=l;j<=r;j++){
				nw=max(nw,ans[j][i]);
			}
			pp^=((ull)nw*i);
		}
		cout<<pp<<"\n";
	}
	return 0;
}