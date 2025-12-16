#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long x=0;
	char c=getchar();
	while(!isdigit(c)) c=getchar();
	while(isdigit(c)) x=x*10+(c-'0'),c=getchar();
	return x;
}
long long n,m,x,y,top,topp;
struct node{
	long long x,f,k,k1;
}a[200005],b[200005];
bool cmp(node a,node b){
	if(a.x!=b.x) return a.x<b.x;
	if(a.f!=b.f) return a.f>b.f;
	return a.k1>b.k1;
}
bool flag[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++) x=read(),y=read(),
		a[++top]={x+x,1,i,0},a[++top]={x+y,2,i,x};
	sort(a+1,a+1+top,cmp);
	long long sum=0;
	for(int i=1;i<=top;i++){
		if(a[i].f==1){
			if(m<a[i].x/2) continue;
			sum++,m-=a[i].x/2,flag[a[i].k]=1;
			b[++topp]={a[i].x/2,1,a[i].k,0};
		}
		else{
			if(flag[a[i].k]) m+=a[i].k1,sum--;
			if(flag[a[i].k]&&m<a[i].x){ m-=a[i].k1,sum++;continue; }
			if(m<a[i].x) continue;
			sum+=m/a[i].x*2,m%=a[i].x;
			if(flag[a[i].k]&&m>=a[i].k1) m-=a[i].k1,sum++;
			if(m+b[topp].x>=a[i].x){
				m+=b[topp].x,flag[b[topp].k]=0,sum--;
				m-=a[i].x,sum+=2;
			}
		}
	}
	cout<<sum;
	return 0;
}
/*
买完两块有余数，余数小于这两块 
前面有买了一块的糖，价格必小于这两块的一半
把一块退掉之后可以加会不到一半的钱
再买两块，价格小于这两块的一半
不可能需要再退第二个单块的糖 
*/
