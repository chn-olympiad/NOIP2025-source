#include<bits/stdc++.h>
using namespace std;
const int N=25;
int t,n,m,a[N],c[N],ans=0,mod=998244353;
struct node{
	int a,c,x;double b;
}b[N],d[N];
bool cmp(node a,node b){
	if(a.b!=b.b) return a.b>b.b;
	else{
		if(a.a!=b.a) return a.a>b.a;
		return a.x<b.x;
	}
}
void check(int c[],int a[]){
	for(int i=1;i<=n;i++){
		b[i]=d[i]={a[i],c[i],i,a[i]*1.0/c[i]};
	}
	sort(b+1,b+n+1,cmp);
	int sum=0,sum1=0,k=m;
	for(int i=n;i>=1;i--){
		if(k>=d[i].c){
			k-=d[i].c;sum+=d[i].a;
		}
	}
	k=m;
	for(int i=1;i<=n;i++){
		if(k>=b[i].c){
			k-=b[i].c;
			sum1+=b[i].a;
		}
	}
	if(sum1>=sum) ans=(ans+1)%mod;
}
void ff(int cus){
	if(cus==n+1){
		check(c,a);
		return;
	}
	c[cus]=1;ff(cus+1);
	c[cus]=2;ff(cus+1);
}
int read(){
	int s=0,f=1;char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<1)+(s<<3)+(ch^48);
		ch=getchar();
	}
	return s*f;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read();t=read();
	while(t--){
		ans=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		ff(1);
		cout<<ans<<endl;
	}
	fclose(stdin);fclose(stdout);
}
/**/
