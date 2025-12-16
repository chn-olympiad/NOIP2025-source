#include<bits/stdc++.h>
#define ll1 long long
#define ull unsigned long long
using namespace std;
const int N=50005;
int n,a[N],qq,ll,rr;
__int128 mod=1;
int read(){
	char c=getchar();
	int f=1,cnt=0;
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		cnt=cnt*10+c-'0';
		c=getchar();
	}
	return cnt*f;
}
int q[N];
int dfs(int l,int r,int ll,int rr){
	if(r-l+1>rr||l<1||r>n){
		return INT_MIN;
	}
	else{
		if(r-l+1<ll){
			return max(dfs(l-1,r,ll,rr),dfs(l,r+1,ll,rr));
		}
		else{
			return max(dfs(l-1,r,ll,rr),max(dfs(l,r+1,ll,rr),q[r]-q[l-1]));
		}
	}
}
ull ans;
void write(ull x){
	if(x<0){
		write(-x);
		return ;
	}
	if(x<10){
		putchar(x+'0');
	} 
	else{
		write(x/10);
		putchar(x%10+'0');
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=64;i++){
		mod*=2;
	}
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		q[i]=q[i-1]+a[i];
	}
	qq=read();
	while(qq--){
		ans=0;
		ll=read();rr=read();
		for(int i=1;i<=n;i++){
			ans^=(i*dfs(i,i,ll,rr))%mod;
		}
		write(ans);
		puts(""); 
	}
}
