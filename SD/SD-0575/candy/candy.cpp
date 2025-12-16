#include<bits/stdc++.h>
using namespace std;
const int N=110;
int n,m;
int a[N],b[N];
int c[102][50][50][102];
int ans,mi=1e9;
int f(int x,int p,int z,int y){
	if(y>m||x>n)return 0;
	ans=max(ans,z);
	if(y>=m) return z;
	if(c[x][p][z][y])return c[x][p][z][y];
	int cnt=0;
	cnt=max(cnt,f(x+1,1,z,y));
	if(p%2==0){
		cnt=max(cnt,f(x,p+1,z+1,y+b[x]));
	}else{
		cnt=max(cnt,f(x,p+1,z+1,y+a[x]));
	}
	return c[x][p][z][y]=cnt;
}
void f2(int x,int p,int z,int y){
	if(y>m||x>n)return;
	ans=max(ans,z);
	f(x+1,1,z,y);
	if(p%2==0){
		f(x,p+1,z+1,y+b[x]);
	}else{
		f(x,p+1,z+1,y+a[x]);
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	bool l=0;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		if(a[i]!=b[i]){
			l=1;
		}else{
			mi=min(mi,a[i]);
		}
	}
	if(l==0){
		int d=m/mi;
		printf("%lld",d);
		return 0;
	}
	if(n<=10){
		
	f2(1,1,0,0);
	printf("%lld\n",ans);
	return 0;
	}
	ans=max(ans,f(1,1,0,0));
	printf("%lld\n",ans);
	return 0;
}
