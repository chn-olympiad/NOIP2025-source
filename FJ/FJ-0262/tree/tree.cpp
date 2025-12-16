#include<bits/stdc++.h>
#define N 1000
using namespace std;
typedef struct{
	int w,d;
	bool a[N];
	int pee;
}POI;
POI a[N];
int t,n,m,ans;
void dfs(int s){
	if(s>n){
		for(int i=1;i<=n;i++){
			for(int j=0;j<n;j++){
				a[i].a[j]=0;
			}
		}
		for(int i=1;i<=n;i++){
			if(a[i].d==m-1){
				a[i].a[a[i].w]=1;
				a[a[i].pee].a[a[i].w]=1;
			}
		}
		for(int i=m-2;i>1;i--){
			for(int j=1;j<=n;j++){
				if(a[j].d==i){
					a[j].a[a[j].w]=1;
					for(int k=0;k<n;i++)
						if(a[j].a[k]){
							a[a[j].pee].a[k]=a[j].a[k];
						}
				}
			}
		}
		a[1].a[a[1].w]=1;
		for(int i=1;i<=n;i++){
			int p=0;
			while(a[i].a[p++]);
			ans+=p-1;
		}
		return;
	}
	for(int i=0;i<n;i++){
		a[s].w=i;
		dfs(s+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>a[i].pee;
		}
		for(int i=0;i<m;i++){
			for(int i=1;i<=n;i++){
				a[i].d=a[a[i].pee].d+1;
			}
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
