#include<cstdio>
#include<algorithm>
using namespace std;
bool isa=1,is_b=1;
long long n,m,tmp,_freopen=202511290913114514ll,_fclose,ans;
struct candy{
	long long x;
	long long y;
	long long sm;
}a[114514];
bool cmp(candy u,candy v){
	return u.x<v.x; 
}
long long ev[114514];
void chk(){
	_fclose=0;
	tmp=m;
	for(long long i=1;i<=n;i++){
		if(ev[i]){
			tmp-=a[i].x;
			_fclose++;
		}
	}
	_fclose+=(2*(tmp/_freopen));
	ans=max(ans,_fclose);
	return;
}
void dfs(long long u){
	if(u>n){
		chk();
		return;
	}
	for(long long i=0;i<2;i++){
		ev[u]=i;
		dfs(u+1);
	}
	return;
}
void svn1(){
	for(long long i=1;i<=n;i++){
		a[i].sm=a[i].x+a[i].y;
		_freopen=min(_freopen,a[i].sm);
	}
	dfs(1);
	printf("%lld",ans);
	return;
}
void svn2(){
	svn1();
	return;
}
void svn10(){
	svn2();
	return;
}
void sva(){
	for(int i=1;i<=n;i++)_freopen=min(_freopen,a[i].x);
	ans=(m/_freopen);
	printf("%lld",ans);
	return;
}
void svb(){
	for(long long i=1;i<=n;i++){
		a[i].sm=a[i].x+a[i].y;
		_freopen=min(_freopen,a[i].sm);
	}
	ans=(2*(m%_freopen));
	printf("%lld",ans);
	return;
}
void svm109(){
	for(long long i=1;i<=n;i++){
		a[i].sm=a[i].x+a[i].y;
		_freopen=min(_freopen,a[i].sm);
	}
	_fclose=(2*(m%_freopen));
	return;
}
void svall(){
	svm109();
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(long long i=1;i<=n;i++){
		scanf("%lld %lld",&a[i].x,&a[i].y);
		if(a[i].x!=a[i].y)isa=0;
		if(a[i].x<a[i].y)is_b=0;
	}
	if(n<=1)svn1();
	else if(n<=2)svn2();
	else if(n<=10)svn10();
	else if(isa)sva();
	else if(is_b)svb();
	else if(m<=1000000000)svm109();
	else svall();
	return 0;
}
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
