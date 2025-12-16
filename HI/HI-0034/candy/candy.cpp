#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct candy{
	long long xo,xj,id;
}a[100086];
long long x[100086];
long long y[100086];
long long bh[100086];
bool aa=true;
bool bb=true;
bool gg(candy x,candy y){
	return x.xj<y.xj;
}
long long op(long long i,long long sh){
	long long pr;
	if(a[i].id ==1)pr=a[i].xj;
	else pr=a[i].xo;
	if(sh-pr<0)return 0;
	a[i].id=(a[i].id+1)%2;
	//cout<<i<<" "<<sh<<" ";
	long long maxn=0;
	long long yy;
	for(int il=1;il<=n;il++){
		yy=op(il,sh-pr);
		maxn=max(maxn,yy);
	}
	return 1+maxn;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].xj,&a[i].xo);
		x[i]=a[i].xj;
		a[i].id=1;
		if(a[i].xj!=a[i].xo&&aa)aa=false;
		if(a[i].xj<a[i].xo&&bb)bb=false;
	}
	if(aa){
		sort(a+1,a+1+n,gg);
		cout<<m/a[1].xj;
		return 0;
	}
	if(bb){
//		long long i,j;
//		in=n;
//		jn=0;
//		sort(x+1,x+1+in);
		//return 0;
	}
	long long maxn=0;
	long long yyy;
	for(int i=1;i<=n;i++){
		yyy=op(i,m);
		maxn=max(maxn,yyy);
	}
	cout<<maxn;
	fclose(stdin);
	fclose(stdout); 
	return 0;
}

