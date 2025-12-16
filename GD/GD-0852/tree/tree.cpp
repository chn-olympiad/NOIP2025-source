#include<bits/stdc++.h>
using namespace std;
const int maxn=8001;
const int mod=998244353;
int n,m,f[maxn],a[maxn],b[maxn],t,ans; 
int findx(int x){
	if(x==f[x])return x;
	return findx(f[x]); 
}
void dfs(int x){
	if(x==n+1){
		int cnt=0;
/*		for(int i=1;i<=n;i++){
			cout<<a[i]<<' ';
		}
		cout<<endl;*/
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++)b[j]=0;
			b[a[i]]=1;
			for(int j=1;j<=n;j++){
				int tj=j,fl=0;
				if(i==j)continue;
				while(tj!=1){
					if(f[tj]==i){
						fl=1;break;
					}
					tj=f[tj];
				}
				if(fl==1){
					b[a[j]]=1;
				}
			}
			for(int j=0;j<=n;j++){
				if(b[j]==0){
//					cout<<j<<endl;
					cnt+=j;break;	
				}
			}
//			cout<<cnt<<endl; 
		}
//		cout<<cnt<<endl;
		ans=max(ans,cnt);
//		cout<<ans<<endl;
		return;
	}
//	cout<<1<<endl;
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	} 
} 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			f[i]=i;
		}
		int tx=0;
		for(int i=2;i<=n;i++){
			cin>>tx;f[i]=tx;
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
}
