#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
const int N = 5e4+5; 
int n,q,fa[N];
ll a[N],s[N];
ull ans[N];
bool vis[N];
struct modi{
	int l,r;ll v;
};
int find(int x){return x==fa[x]?x:fa[x]=find(fa[x]);}
void merge(int x,int y){
	x=find(x);y=find(y);
	fa[x]=y;
}
bool cmp(modi a,modi b){
	return a.v>b.v;
}
void solve(){
	int l,r;
	cin>>l>>r;
	vector<modi> change;
	for(int i=1;i<=n;i++){
		fa[i]=i;vis[i]=0;ans[i]=i;
	} 
	for(int i=1;i<=n-l+1;i++){
		for(int j=l;j<=min(r,n-i+1);j++){
			change.push_back({i,i+j-1,s[i+j-1]-s[i-1]});
		}
	}sort(change.begin(),change.end(),cmp);
	for(auto i : change){
		int pos=i.l;
		while(pos<=i.r){
			if(!vis[pos]){
				ans[pos]*=i.v;
				vis[pos]=1;
			}if(vis[pos-1]) merge(pos-1,pos);
			pos=find(pos)+1;
		}
	}
	ull anss=0;
	for(int i=1;i<=n;i++) anss^=ans[i];
	cout<<anss<<"\n";
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--) solve();
	return 0;
} 
