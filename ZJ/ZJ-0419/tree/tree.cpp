#include<bits/stdc++.h>
using namespace std;
long long T,n,m,son[4005],fa[4005],ans,p;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	for(long long t=1;t<=T;t++){
		cin>>n>>m;
		ans=0;
		memset(son,0,sizeof(son));
		memset(fa,0,sizeof(fa));
		for(long long i=2;i<=n;i++){
			cin>>p;
			son[p]++;
			fa[i]=p;
		}
		if(m==2){
			for(long long i=2;i<=n;i++){
				if(son[i]==0 and fa[i]==1)ans++;
				else if(fa[i]==1) ans+=son[i]+2;
			}
			ans+=son[1]+2;
			cout<<ans<<endl;
		}
	}
}
