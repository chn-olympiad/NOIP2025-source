#include<bits/stdc++.h>
using namespace std;
int t;
int n,m,p;
long long ans;
vector<int> vv[8005];
int num[8005];
void d(int x){
	if(vv[x].size()==0){
		num[x]=0;
		ans+=1;
		return; 
	}
	for(int i=0;i<vv[x].size();i++){
		d(vv[x][i]);
		num[x]=max(num[x],num[vv[x][i]]+1);
	}
	ans+=num[x]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&p);
			vv[p].push_back(i);
		}
		d(1);
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++) vv[i].clear();
		for(int i=1;i<=n;i++) num[i]=0;
	}
	return 0;
}
