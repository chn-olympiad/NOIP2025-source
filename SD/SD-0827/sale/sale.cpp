#include<bits/stdc++.h>
#include<cstdio>
#define int long long
using namespace std;
const int N=5e4+5;
const int mod=998244353;
int id,t,n,m,cst[N],f,w[N],ans,mbans,res,chs[N];
struct node{
	int id;
	double val;
}nwcst[N],cnwcst[N];
int qread(){
	int res=0,op=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') op*=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+c-'0';
		c=getchar();
	}
	return res*op;
}
int ksm(int b){
	int res=1,bas=2;
	while(b){
		if(b&1) res=res*bas%mod;
		bas=bas*bas%mod;
		b>>=1;
	}
	return res;
}
bool cmp(node a,node b){
	if(a.val==b.val) return cst[a.id]>cst[b.id];
	return a.val>b.val;
}
void chck(int num,int cots,int v){
	if(cots==m){
		mbans=max(mbans,v);
		return;
	} 
	if(cots>m) return ;
	for(int i=num;i<=n;i++) {
		if(!chs[i]){
			chs[i]=1,chck(num+1,cots+w[i],v+cst[i]);
			chs[i]=0;
		} 
	}
}
void dfs(int num){
	if(num>n){
		res=0;
		int us=m;
		for(int i=1;i<=n;i++) cnwcst[i]=nwcst[i];
		sort(cnwcst+1,cnwcst+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(us==0) break;
			if(us>=w[cnwcst[i].id]) us-=w[cnwcst[i].id],res+=cst[cnwcst[i].id];
		}
		//cout<<res<<endl;
		mbans=0;
		chck(1,0,0);
		//cout<<mbans<<endl;
		if(mbans<=res) ans=(ans+1)%mod;
		return;
	}
	w[num]=1,nwcst[num]=node{num,1.0*cst[num]};
	dfs(num+1);
	w[num]=2,nwcst[num]=node{num,1.0*cst[num]/2};
	dfs(num+1);
}
void initn(){
	ans=mbans=res=f=0;
	for(int i=1;i<=n;i++) cst[i]=w[i]=0,nwcst[i]={0,0};
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	id=qread(),t=qread();
	while(t--){
		n=qread(),m=qread();
		for(int i=1;i<=n;i++) {
			cst[i]=qread();
			if(cst[i]!=cst[1]) f=1;	
		}
		if(!f) {
			printf("%lld\n",ksm(n));
		}
		else{
			dfs(1);
			printf("%lld\n",ans);
		}
		initn();
	}
	return 0;
}
/*0 1
3 2
1 3 5
*/
