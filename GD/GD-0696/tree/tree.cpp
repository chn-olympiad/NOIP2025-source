#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int T,n,m,f[N],son[N],to[N],nxt[N],hd[N],cnt,a[N];
long long ans;
struct AA{
	int ss,dx;
};
bool cmp(AA A,AA B){
	return A.ss>B.ss;
}
void ji2(int x){
	if(f[x]==0) return;
	++son[f[x]];
	ji2(f[x]);
}
void jia(int aa,int bb){
	to[++cnt]=bb;
	nxt[cnt]=hd[aa];
	hd[aa]=cnt;
}
int dfs(int k,int di,int v){
	if(!v) return 0;
	AA som[N];int zz=0,mx=0;
	for(int i=hd[k];i;i=nxt[i]){
		som[++zz].ss=son[i];
		som[zz].dx=i;
	}
	sort(som+1,som+zz+1,cmp);
	for(int i=2;i<=zz;i++){
		mx+=som[i].ss;
	}
	int vv=(mx<som[1].ss?0:1);
	mx=0;
	for(int i=1;i<=zz;i++)
		mx=max(mx,dfs(to[som[i].dx],i,(i==1?1:vv)));
	if(!zz){
		a[k]=di-1;
		ans+=(a[k]==0?1:0); 
	}
	else{
		if(vv==0) a[k]=mx+son[f[k]]-1-son[k]; 
		else a[k]=mx+1;
		ans+=a[k]+1; 
	}
	return a[k];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		memset(to,0,sizeof to);
		memset(nxt,0,sizeof nxt);
		memset(hd,0,sizeof hd);
		memset(a,0,sizeof a);
		cnt=0;ans=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++) scanf("%d",f+i);
		for(int i=2;i<=n;i++) ji2(i);
		for(int i=2;i<=n;i++) jia(f[i],i);
		dfs(1,1,1);
		cout<<ans<<"\n";
	}
	return 0;
}

