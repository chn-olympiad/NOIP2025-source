#include<bits/stdc++.h>
using namespace std;
int rd(){
	long long x=0;char c=getchar();
	while(c<'0' || c>'9') c=getchar();
	while(c>='0' && c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}
void wt(int x){
	int a[11]={};
	while(x) a[++a[0]]=x%10,x/=10;
	for(int i=a[0];i>=a[0];i--)
	putchar(a[i]+'0');
	putchar('\n');
}
const long long N=998244353;
const int M=5005;
long long ny[M],jc[M],njc[M],mi[M],smi[M]; 
int _,n,m,a[M],ls[M];
int p(int x){
	int t=upper_bound(a+1,a+2+n,x)-(a);
	return t-1;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	_=rd(),_=rd();
	ny[0]=ny[1]=jc[0]=jc[1]=njc[0]=njc[1]=1,
	mi[0]=smi[0]=1,mi[1]=2,smi[1]=3;
	for(int i=1;i<=M-5;i++){
		ny[i]=(N-N/i)*ny[N%i]%N;
		jc[i]=jc[i-1]*i%N;
		njc[i]=njc[i-1]*ny[i]%N;
		mi[i]=mi[i-1]*2%N;
		smi[i]=(smi[i-1]+mi[i])%N;
	}
	while(_--){
		n=rd(),m=rd();int mx=0;
		for(int i=1;i<=n;i++) a[i]=rd(),mx=max(mx,a[i]);/*
		sort(ls+1,ls+1+n);
		ls[0]=unique(ls+1,ls+1+n)-(ls+1);
		for(int i=1;i<=n;i++)
		a[i]=lower_bound(ls+1,ls+1+ls[0],a[i]);*/
		sort(a+1,a+1+n);a[n+1]=mx+1;
		long long ans=0;
		for(int i=3;i<=n;i++){
			int x=a[i];int pp=p(x-1),pq=p(x);
			for(int j=p(x/2)+1;j<=pp;j++){
				int y=a[j];long long sum=0;
				sum=smi[p(x-y-1)-1]+1;
				int cnt1=j-p(y-1)-1+pp-p(y)+pq-i;
				int cnt2=(2*y-1<=mx)? (n-p(2*y-1)):0; 
				int cnt3=i-pp-1+p((min(mx,2*y-1)))-pq;
				int t=m-2-cnt2-cnt3;
				if(t<0 || t>cnt1+cnt2) continue;
				long long ss=njc[t]*jc[cnt1+cnt2]%N*njc[cnt1+cnt2-t]%N;
				sum=sum*ss%N;
				ans=(ans+sum)%N;
			}
		}cout<<endl;
		wt((mi[n]-ans+N)%N);
		for(int i=1;i<=n;i++) a[i]=0;
	}
	return 0;
}
/*
0 1
5 5
8 6 4 4 5

*/
