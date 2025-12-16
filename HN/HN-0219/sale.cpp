#include <bits/stdc++.h>
using namespace std;
const int md=998244353;
int n,m;
long long f[606];
struct node{
	long long a;
	int b;
	double c;
}cd[305];
long long a[305];
int b[305];
bool cmp(node a,node b){
	if(a.c==b.c) return a.a>b.a;
	return a.c>b.c;
}
long long sum=0;
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++) cd[i].a=a[i],cd[i].b=b[i];
		memset(f,0,sizeof f);
		f[0]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=cd[i].b;j--){
				f[j]=max(f[j],f[j-cd[i].b]+cd[i].a);
			}
		}
		for(int i=1;i<=n;i++) cd[i].c=cd[i].a*1.0/cd[i].b*1.0;
		sort(cd+1,cd+1+n,cmp);
		int w=m,res=0;
		for(int i=1;i<=n;i++){
			if(w>=cd[i].b){
				res+=cd[i].a;
				w-=cd[i].b;
			}
		}
		if(res==f[m]){
			sum=(sum+1)%md;
		}
		return;
	}
	for(int i=1;i<=2;i++){
		b[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		sum=0;
		memset(b,0,sizeof(b));
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<sum<<endl;
	}
	return 0;
}
