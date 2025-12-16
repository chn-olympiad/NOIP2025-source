#include<bits/stdc++.h>
using namespace std;
long long n,m,f[100001];
long long int w[25000001];
int v[25000001],len;
void made(){
	for(int i=1;i<=len;i++)
		for(int j=m;j>=w[i];j--)
		f[j]=max(f[j],f[j-w[i]]+v[i]);
}
void maup(int x,int y){
	int j=1;
	w[++len]=x,v[len]=1;
	while(m/j>x){
		w[++len]=(x+y)*j,v[len]=2*j;
		j*=2;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++){
	cin>>x>>y;
	if(x<=m)
	maup(x,y);
	}
	made();
	cout<<f[m];
	return 0;
}
