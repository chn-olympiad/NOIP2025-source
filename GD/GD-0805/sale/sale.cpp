#include<bits/stdc++.h>
#define int long long
const int N=1e5+10,mod=998244353;
int c,t,n,m,a[N],w[N],ans; 
struct NN{
	int val,num,much;
	double xjb;
}tmp[N];
bool cmpxjb(NN x,NN y){
	if(x.xjb!=y.xjb){
		return x.xjb>y.xjb;
	}else{
		if(x.val!=y.val){
			return x.val>y.val;			
		}else{
			return x.num<y.num;
		}
	}
}
bool cmpval(NN x,NN y){
	if(x.val!=y.val){
		return x.val>y.val;			
	}else{
		if(x.xjb!=y.xjb){
			return x.xjb>y.xjb;
		}else{
			return x.num<y.num;
		}
	}
}
bool check(){
	int cos=m,sxjb=0,sval=0;
	for(int i=1;i<=n;i++){
		tmp[i].val=a[i];
		tmp[i].xjb=a[i]/w[i];
		tmp[i].num=i;
		tmp[i].much=w[i];
	//	std::cout<<i<<" "<<tmp[i].much<<'\n';
	}
	std::sort(&tmp[1],&tmp[n+1],cmpxjb);
	for(int i=1;i<=n;i++){
		if(cos>=tmp[i].much){
			cos-=tmp[i].much;
			sxjb+=tmp[i].val;
		}
	}
	cos=m;
	std::sort(&tmp[1],&tmp[n+1],cmpval);
	for(int i=1;i<=n;i++){
		if(cos>=tmp[i].much){
			cos-=tmp[i].much;
			sval+=tmp[i].val;
		}
	}
	return sxjb==sval;
}
void dfs(int pos){
	if(pos==n+1){
//		for(int i=1;i<=pos-1;i++){
//			cout<<w[i]<<" "; 
//		}
		if(check()){
			(ans=ans+1)%=mod;
		}
		return;
	}
	w[pos]=2;
	dfs(pos+1);
	w[pos]=1;
	dfs(pos+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::cin>>c>>t;
	while(t--){
		std::cin>>n>>m;
		for(int i=1;i<=n;i++){
			std::cin>>a[i];
		}
		dfs(1);
		std::cout<<ans<<'\n';
	}
	
/*

0 1
3 2
1 3 5


*/
	
	return 0;
}
