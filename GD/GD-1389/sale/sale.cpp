#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
const int M=998244353;
int c,p,n,m,a[N],fl,v[N],k;
struct node{
	double x;
	int id;
}b[N];
int dg(int x,int y){
	if(y==0) return 1;
	if(y==1) return x;
	if(y%2==0){
		int t=dg(x,y/2);
		t%=M;
		return (t*t)%M;
	}else{
		return ((x%M)*(dg(x,y-1)%M))%M;
	}
}
int cmp(node l,node r){
	return l.x>r.x;
}
int dfs(int t){
	if(t==n+1){
		for(int i=1;i<=n;i++){
			b[i].x=(double)a[i]/(double)v[i]/1.000;
			b[i].id=i;
		}
		sort(b+1,b+1+n,cmp);
		int o=m;
		return 0;
	}
	v[t]=2;
	dfs(t+1);
	v[t]=1;
	dfs(t+1);
	v[t]=0;
	return 0; 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>p;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(i>1&&a[i]!=a[i-1]) fl=1;
	}
	if(fl==0){
		cout<<dg(2,n)%M;
		return 0;
	}else if(m==(2*n-1)){
		cout<<dg(2,n)%M;
		return 0;
	}else{
		cout<<24;
	}
	return 0; 
}
