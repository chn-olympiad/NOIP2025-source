#include<bits/stdc++.h>
using namespace std;
int c,t,ans,n,w;
long long f[10010],q[10010];
void read(int &n){
	int x=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c<='9'&&c>='0'){
		x=(x<<1)+(x<<3)+(c^'0');
		c=getchar();
	}
	n=f*x;
}
struct node{
	int id,a,b;
	double c;
}d[100010];
bool cmp(node x,node y){
	return x.c>y.c;
	if(x.c==y.c)return x.a>y.a;
	if(x.b==y.b)return x.id<y.id;
}
void panduan(){
	for(int i=0;i<=w;i++)f[i]=0;
	long long tot=0,m=w;
	double sum=0,sum1=0;
	for(int i=1;i<=n;i++){
		sum=d[i].a;sum1=d[i].b;
		d[i].c=sum/sum1;
	}
//	for(int i=1;i<=n;i++)cout<<d[i].c<<' ';
//	cout<<'\n';
	sort(d+1,d+n+1,cmp);
//	cout<<"b="<<'\n';
//	for(int i=1;i<=n;i++)cout<<d[i].b<<' ';
//	cout<<'\n'<<'\n';
//	for(int i=1;i<=n;i++)cout<<d[i].a<<' ';
//	cout<<'\n';
	for(int i=1;i<=n;i++){
		if(m>=d[i].b){
			m-=d[i].b;
			tot+=d[i].a;
		}
	}
	m=w;
//	cout<<'\n'<<f[m]<<"sdgs"<<'\n';
	for(int i=1;i<=n;i++){
		for(int j=m;j>=d[i].b;j--){
			f[j]=max(f[j],f[j-d[i].b]+d[i].a);
		}
	}
	if(f[m]<=tot)ans++;
//	cout<<tot<<"  "<<f[m];
//	cout<<'\n';
//	for(int i=1;i<=n;i++)cout<<d[i].b<<' ';
//	cout<<'\n';
	return ;
}
void dfs(int k){
	if(k>n){
		panduan();
		for(int i=1;i<=n;i++)d[i].a=q[i];
//		cout<<ans;
//		cout<<'\n';
		return ;
	}
	for(int i=1;i<=2;i++){
		d[k].b=i;
		dfs(k+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c);read(t);
	while(t--){
//		maxn=0;
		ans=0;
		read(n);read(w);
//		int num[1010]={0};
		for(int i=1;i<=n;i++){
			read(d[i].a);
			d[i].id=i;
			q[i]=d[i].a;
//			num[a[i]]++;
//			maxn=max(maxn,d[i].a);
		}
//		for(int i=1;i<=maxn;i++){
//			while(num[i]--){
//				a[++j]=i;
//			}	
//		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
