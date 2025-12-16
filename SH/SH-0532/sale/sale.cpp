#include<bits/stdc++.h>
using namespace std;
float a[1025],w[1025],vis[1025][1025];
int n,m,suuum;
struct can{
	float now;
	float last;
	float b;
};can q[1025];
bool cmpaa(can xx,can yy){
	return xx.b>yy.b;
}

bool cmpbb(can xx,can yy){
	return xx.last>yy.last;
}
int work(){
	int k=m;
	for(int i=1;i<=n;i++)
	{q[i].now=w[i];
	q[i].last=a[i];
	q[i].b=q[i].last/q[i].now;
	}
	sort(q+1,q+1+n,cmpaa);
	int nna=1,suma=0;
	while(k-q[nna].now>=0){
		k-=q[nna].now;
		suma+=q[nna].last;
		nna++;
	}k=m;
	sort(q+1,q+1+n,cmpbb);
	int nnb=1,sumb=0;
	while(k-q[nnb].now>=0){
		k-=q[nnb].now;
		sumb+=q[nnb].last;
		nnb++;
	}
	if(suma==sumb)
	return 1;
	else return 0;
	}

void dfs(int x){
	if(x>n){
		suuum+=work();
		return;
	}
	for(int i=1;i<=2;i++){
		if(!vis[x][i])
		{
			w[x]=i;vis[x][i]=1;
		dfs(x+1);
		vis[x][i]=0;
		}
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int cc,tt;
	cin>>cc>>tt;
	for(int i=1;i<=tt;i++){
	 suuum=0;
	cin>>n>>m;int flag=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]!=a[i-1]&&i>=2)
		flag=1;
	}
	if(flag==0){suuum=1;
		for(int i=1;i<=n;i++)
		{
			suuum%=998244353;
			suuum*=2;
		}
		cout<<suuum<<endl;
		continue;
	}
	dfs(1);
	cout<<suuum<<endl;
	}
	return 0;
} //3 2 1 3 5
