#include<bits/stdc++.h>
using namespace std;
int t,n,m,fbf[8005];
long long ans;
struct dian{
	int d,f,e;
}di[8005];
struct dan{
	int b,d;
}da[8005];
int fa(int i){
	int fi=di[i].f;
	if(di[fi].d==0&&fi!=1)di[fi].d=fa(fi);
	return di[fi].d+1;
}
bool cmp(dan m,dan n){return m.d>n.d;}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)da[i].b=i,da[i].d=di[i].d=di[i].f=di[i].e=fbf[i]=0;
		for(int i=2;i<=n;i++)
			scanf("%d",&di[i].f);
		for(int i=2;i<=n;i++)
		  if(di[i].d==0)da[i].d=di[i].d=fa(i);
		sort(da+1,da+n+1,cmp);
		int k;
		for(k=1;k<=n&&da[k].d==da[1].d;k++){
			int fi=di[da[k].b].f;
			di[fi].e++;
			if(fbf[fi]==0)fbf[fi]=1,ans++;
		}
		for(;k<=n;k++){
			int fi=di[da[k].b].f;
			ans+=di[da[k].b].e+1;
			if(di[fi].e<di[da[k].b].e+1)di[fi].e=di[da[k].b].e+1;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
