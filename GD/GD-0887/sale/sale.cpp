#include<bits/stdc++.h>
using namespace std;
const int N=50;
int c,t,n,m,sum,summ,a[N],w[N],f[N];
struct node{
	int s,w,nu;
}r[N];
bool cmp(node x,node y){
	if(x.s!=y.s)	return x.s>y.s;
	else if(x.w!=y.w)	return x.w>y.w;
	else	return x.nu<y.nu;
}
bool chk(){
	for(int i=1;i<=n;++i)	r[i].s=w[i]*10/a[i],r[i].nu=i,r[i].w=w[i];
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;++i) 
		for(int j=m;j>=a[i];--j)
			f[j]=max(f[j],f[j-a[i]]+w[i]);
	sort(r+1,r+1+n,cmp);
	int s=0;
	summ=0;
	for(int i=1;i<=n;++i){
		if(summ+a[r[i].nu]>m)	continue;
		s+=r[i].w,summ+=a[r[i].nu];
	}
	if(s==f[m])	return true;
	else	return false;
} 
void dfs(int p){
	if(p>n){
		if(chk())	sum++;
		return;
	}
	a[p]=1,dfs(p+1);
	a[p]=2,dfs(p+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int d=1;d<=t;++d){
		cin>>n>>m;
		sum=0;
		for(int i=1;i<=n;++i)
			cin>>w[i];
		dfs(1);
		cout<<sum<<endl;
	}
	return 0;
}
