#include<bits/stdc++.h>
using namespace std;
int T,n,fa[8005],m,a[8005],vis[8005],t[8005],num[8005];
int k,res;
void dp(){
	if(k==n)return;
	for(register int i=1;i<=n;i++){
		if(fa[i]==0||t[i]!=0)continue;
		if(vis[i]!=fa[i])continue;
		t[i]=num[i]+1;
		k++;
		vis[a[i]]++;
		if(num[a[i]]<t[i])num[a[i]]=t[i];
	}
	dp();
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		k=0;
		res=0;
		for(register int i=1;i<=n;i++){
			fa[i]=0;vis[i]=0;num[i]=0;t[i]=0;
		}
		for(register int i=2;i<=n;i++){
			cin>>a[i];
			fa[a[i]]++;
		}
		for(register int i=1;i<=n;i++){
			if(fa[i]==0){
				t[i]=vis[a[i]];
				k++;
				vis[a[i]]++;
				if(num[a[i]]<t[i])num[a[i]]=t[i];
			}
		}
		dp();
		for(register int i=1;i<=n;i++){
			if(fa[i]==0&&t[i]==0)res++;
			if(fa[i]!=0)res+=(t[i]+1);
		}
		cout<<res<<"\n";
	}
	return 0;
}