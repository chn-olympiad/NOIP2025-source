#include <bits/stdc++.h>
using namespace std;
long long n,m,ans=0,c[100005];
struct nod{
	long long va,vb,vc;
}v[100005],w[100005];
bool coo(nod x,nod y){
	return x.vc<y.vc;
}
bool cmm(nod x,nod y){
	return x.va<y.va;
}
long long read(){
	long long y=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=0;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		y=(y<<3)+(y<<1)+(c^'0');
		c=getchar();
	}
	return f?y:-y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=0;i<n;i++){
		v[i].va=read(),v[i].vb=read();
		v[i].vc=v[i].va+v[i].vb;
	}
	sort(v,v+n,coo);
	for(int i=0;i<n;i++){
		w[i].va=v[i].va;
		w[i].vb=v[i].vb;
		w[i].vc=v[i].vc;
	}
	sort(w+1,w+n,cmm);
	int k=m/v[0].vc;
	ans+=(m/v[0].vc*2);
	m-=m/v[0].vc*v[0].vc;
	c[1]=w[1].va;
	for(int i=2;i<n;i++){
		c[i]=c[i-1]+w[i].va;
	}
	long long ns=ans;
	for(int i=0;i<=k*2;i++){
		int ne=m+v[0].vc*(i/2)+v[0].vb*(i%2);
		for(int j=1;j<n;j++){
			if(c[j]==ne&&j>=i+1){
				ans=max(ans,ns+(j-i));
				break;
			}else if(c[j]>ne&&j>i+1){
				ans=max(ans,ns+(j-i-1));
				break;
			}
		}
	}
	cout<<ans;
}
