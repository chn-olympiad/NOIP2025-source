#include<bits/stdc++.h>
using namespace std;
const int N=8000+100;
int T;
int n,m;
long long ans;
int f[N],s[N][N];
int sh[N];
int an[N]; 
int l[N];
int shu(int x){
	if(sh[x]>=1){
		int sum=0;
		for(int i=1;i<=sh[x];i++){
			sum=max(shu(s[x][i]),sum);
		}
		an[x]=sum+1;
	}
	else if(sh[f[x]]>1){
		for(int i=1;i<=sh[f[x]];i++){
			if(sh[s[f[x]][i]]>=1) an[s[f[x]][i]]=shu(s[f[x]][i]);
		}
		memset(l,0,sizeof l);
		int tt=0;
		for(int i=1;i<=sh[f[x]];i++){
			if(s[f[x]][i]==x) continue;
			l[an[s[f[x]][i]]]=1;
		}
		for(int i=0;i<=8005;i++){
			if(l[i]==0){
				an[x]=i;
				break;
			}
		}
	}
	else an[x]=0;
	return an[x];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		memset(f,0,sizeof f);
		memset(s,0,sizeof s);
		memset(sh,0,sizeof sh);
		memset(an,-1,sizeof an);
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&f[i]);
			s[f[i]][++sh[f[i]]]=i;
		}
		an[1]=shu(1);
		for(int i=1;i<=n;i++) cout<<i<<" "<<an[i]<<endl;
		for(int i=1;i<=n;i++){
			if(an[i]>0){
				if(sh[i]!=0) ans+=(an[i]+1);
			}
			else ans++;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
