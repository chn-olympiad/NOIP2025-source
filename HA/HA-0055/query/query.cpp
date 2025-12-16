#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int a[N];
struct node{
	long long val;
	int l,r;
	friend bool operator < (node x1,node x2){
		return x1.val>x2.val;
	} 
};
long long sum[N];
vector<node>vec;
int fa[N];
long long b[N];
unsigned long long ans;
bool vis[N];
int find(int x){
	if(x==fa[x]) return x;
	else return fa[x]=find(fa[x]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		memset(vis,0,sizeof(vis));
		vec.clear(); 
		ans=0;
		int L,R;
		cin>>L>>R;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				if(L<=r-l+1&&r-l+1<=R){
					vec.push_back({sum[r]-sum[l-1],l,r});
				}
			}
		}
		for(int i=1;i<=n;i++) fa[i]=i;
		sort(vec.begin(),vec.end());
		for(auto i:vec){
			int l=i.l,r=i.r;
			for(int j=l;j<=r;j++){
				if(vis[j]){
					j=fa[j];
					continue;	
				} 
				b[j]=i.val;
				fa[j]=find(j+1);
				vis[j]=1;	
			}
		}
		for(int i=1;i<=n;i++){
			ans=ans^(1ULL*i*b[i]);
		}
		cout<<ans<<"\n";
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
