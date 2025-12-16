#include<cstdio>
#include<algorithm>
#include<vector>
using namespace std;
int T,n,m,p[8005],d[8005],sm[8005],val[8005],mt,ans;
vector<int>s[8005];
void sgn_sm(int k){
	sm[k]=1;
	for(int i=0;i<(int)s[k].size();i++)sgn_sm(s[k][i]),sm[k]+=sm[s[k][i]];
	return;
}
bool cmp(int a,int b){
	return sm[a]>sm[b];
}
void dfs(int k){
	for(int i=0;i<(int)s[k].size();i++)dfs(s[k][i]),val[k]=max(val[k],val[s[k][i]]+1);
	if(val[k]<mt){
		if(d[k]>1){
			val[k]=mt;
			mt=max(mt,val[k]+1);
			if(mt==0)ans++;
		}
		ans+=val[k]+1;
		mt=max(mt,val[k]+1);
		printf("%d %d\n",k,val[k]);
		return;
	}
	ans+=val[k]+1;
	mt=max(mt,val[k]+1);
	printf("%d %d\n",k,val[k]);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			p[i]=d[i]=sm[i]=val[i]=0;
			s[i].clear();
		}
		mt=ans=0;
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			d[i]=d[p[i]]+1;
			s[p[i]].push_back(i);
		}
		sgn_sm(1);
		for(int i=1;i<=n;i++)sort(s[i].begin(),s[i].end(),cmp);
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
