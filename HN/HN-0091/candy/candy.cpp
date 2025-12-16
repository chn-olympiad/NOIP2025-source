#include<bits/stdc++.h>
using namespace std;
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
const int inf=0x7f7f7f7f;
const int N=100010;
int n;
ll m;
struct node{
	int x,y;
}a[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mn=inf;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mn=min(mn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ll mx=0;
	int ans=0;
	for(int i=0;i<=n;i++){
		if(i>0&&m>=a[i].x){
			m-=a[i].x;
			ans++;
		}
		mx=max(mx,ans+m/mn*2);
	}
	cout<<mx;
	return 0;
}