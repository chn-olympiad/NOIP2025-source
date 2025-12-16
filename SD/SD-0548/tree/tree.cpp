#include<bits/stdc++.h>
using namespace std;
const int maxn=8010;
int fa[maxn],son[maxn][maxn],ans,T,n,m,v[maxn],num[maxn];

int find(int x){
	if(!son[x][0]){
		v[x]=num[fa[x]]++;
	}
	else{
		for(int i=1;i<=son[x][0];i++){
	    	v[x]=max(v[x],find(son[x][i]));
    	}
	}
	return v[x]+1;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			son[i][0]=0;
			v[i]=0;
			num[i]=0;
		}
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			son[fa[i]][0]++;
			son[fa[i]][son[fa[i]][0]]=i;
		}
		find(1);
		for(int i=1;i<=n;i++){
			if(son[i][0]||!v[i]){
				ans+=v[i]+1;
			}
		}
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
