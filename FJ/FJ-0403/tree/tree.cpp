#include<bits/stdc++.h>
using namespace std;
const int N=8005;

int t,n,m,maxx;
int son[N],p[N],d[N],a[N],vis[N];
long long ans;
int find(int i){
	if(i==1||d[i]!=0) return d[i];
	else return d[i]=find(p[i])+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0,maxx=0;
		memset(son,0,n+1);
		memset(p,0,n+1);
		memset(d,0,n+1);
		memset(vis,0,n+1);
		for(int i=2;i<=n;i++){
			cin>>p[i];
			son[p[i]]++;
		}
		for(int i=2;i<=n;i++) find(i);
		for(int i=1;i<=n;i++){
			maxx=max(d[i],maxx);
			if(son[i]==0){
				a[i]=a[p[i]],a[p[i]]++;
				vis[i]=1,vis[p[i]]=1;
			}
		}
		if(maxx==2){
			cout<<2*n-1<<endl;
			continue;
		}
		for(int i=n;i>=1;i--){
			if(a[i]!=0&&vis[p[i]]==0) a[p[i]]=max(a[p[i]],a[i]+1);
		}
		memset(vis,0,n+1);
		for(int i=1;i<=n;i++){
			if(son[i]!=0) ans+=a[i]+1;
			else if(vis[p[i]]==0) ans++,vis[p[i]]=1;
		}
		cout<<ans<<endl;
	}
	return 0;
}
