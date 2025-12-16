#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll read(){
	ll op=1,asd=0;
	char c;
	c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-'){
			op=-1;
		}
		c=getchar();
	}
	while(c<='9'&&c>='0'){
		asd*=10; 
		asd+=c-'0';
		c=getchar();
	}
	return op*asd;
}
struct node{
	ll h,x,y;
}a[500001];
ll c,t;
ll n,m,lk=0,f[500001],h[500001],d[500001],kl[500001];
ll brooo[500001],sd[500001],df[500001],fd[500001];
void dfs(ll x,ll op){
//	cout<<x<<endl;
	op++;
	d[x]=op;
	for(int i=h[x];i;i=a[i].h){
		if(a[i].y!=f[x]){
			dfs(a[i].y,op);
		}
	}
}
void ddfs(ll x){
	if(h[x]==0){
		kl[x]=brooo[f[x]]+1;
		brooo[f[x]]++;
		sd[x]=1;
		return;
	}
	ll yuiop=-1;
	for(int i=h[x];i;i=a[i].h){
		if(a[i].y!=f[x]){
			ddfs(a[i].y);
			yuiop=yuiop>kl[a[i].y]?yuiop:kl[a[i].y];
		}
	}
	kl[x]=yuiop+1;
	df[x]=yuiop;
	fd[x]=yuiop;
	brooo[f[x]]=max(brooo[f[x]],kl[x]);
}
//void dffs(ll x){
//	ll yuiop=-1;
//	for(int i=h[x];i;i=a[i].h){
//		if(a[i].y!=f[x]){
//			dffs(a[i].y);
//			yuiop=yuiop>kl[a[i].y]?yuiop:kl[a[i].y];
//		}
//	}
//	ll op=kl[x]+1;
//	if(op<d[x]&&kl[x]!=df[f[x]]&&sd[x]==0){
//	//	cout<<"a"<<x<<"a";
//		kl[x]=fd[f[x]]+1;
//		fd[f[x]]++;
//	}else{
//		kl[x]=yuiop+1;
//	}
//}
void dddfs(ll x){
	if(sd[x]==1&&kl[x]!=0){
		return;
	}
	lk+=kl[x]+1;
	for(int i=h[x];i;i=a[i].h){
		if(a[i].y!=f[x]){
			dddfs(a[i].y);
		}
	}
}
int main(){
	freopen("tree1.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	for(int qwer=1;qwer<=t;qwer++){
		n=read();
		m=read();
		lk=0;
//		if(m==(n-1)){
//			cout<<(n*(n+1)/2)<<endl;
//		}
		for(int i=1;i<=n;i++){
			h[i]=0;
			brooo[i]=-1;
			sd[i]=0;
		}
		for(int i=2;i<=n;i++){
			f[i]=read();
		//	cout<<f[i];
			a[i].h=h[f[i]];
			h[f[i]]=i;
			a[i].x=f[i];
			a[i].y=i;
		}

		dfs(1,-1);
//		for(int i=1;i<=n;i++){
//			cout<<d[i]<<" ";
//			
//		}cout<<endl;
		ddfs(1);
//		for(int i=1;i<=n;i++){
//			cout<<df[i]<<" ";
//		}cout<<endl;
//	//	dffs(1);
//		for(int i=1;i<=n;i++){
//			cout<<kl[i]<<" ";
//		}cout<<endl;
		
		dddfs(1);
		cout<<lk<<endl;
	}
	
	return 0;
} 

