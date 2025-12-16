#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int ID,T,n,m,a[5005],ans,g[5005];
struct node{
	int id,s;
}b[5005];
int ksm(int A,int B){
	int res=1;
	while(B){
		if(B&1) res=(res*A)%mod;
		B/=2; A=(A*A)%mod;
	}
	return res;
}
int cmp(int x,int y){return x>y;}
int cmp2(node x,node y){
	if(x.s==y.s) return x.id>y.id;
	return x.s>y.s;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			if(g[i]==2){
				b[i].id=2;
				b[i].s=a[i];
			}
			else {
				b[i].id=1;
				b[i].s=a[i]*2;
			}
		}
		sort(b+1,b+n+1,cmp2);
		int sum=m,res=0;
		for(int i=1;i<=n;i++){
			if(sum>=b[i].id) {
				sum-=b[i].id;
				if(b[i].id==1) res=b[i].s;
			}
			else {
				if(sum==0) break;
				for(int j=i+1;j<=n;j++){
					if(b[j].id==1) {
						res+=b[j].s;
						break;
					}
				}
				if(b[i].s*2>res) return ;
				break;
			}
		}
		ans=(ans+1)%mod;
		return ;
	}
	g[x]=1;
	dfs(x+1);
	g[x]=2;
	dfs(x+1);
	g[x]=0;
} 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>ID>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,cmp);
		if(m==1){
			cout<<ksm(2,n)<<'\n';
			continue;
		}
		if(m==2){
			ans=ksm(2,n);
			for(int i=2;i<=n;i++){ // x[i]=1 && x[1]=2 && a[i]>a[1]/2
				if(a[i]<a[1] && a[i]*2>a[1]) ans=(ans+mod-1)%mod;
			}
			for(int i=2;i<=n;i++){
				for(int j=i+1;j<=n;j++){ //x[1]=2 && x[i]=1 && x[j]=1
					if(a[i]*2>a[1] && a[1]>=a[j]*2 && a[i]+a[j]<a[1]) ans=(ans+mod-ksm(2,n-j))%mod;
				}
			}
			cout<<ans<<'\n';
			continue;
		}
		if(a[1]==a[n]){
			cout<<ksm(2,n)<<'\n';
			continue;
		}
		if(m==n*2-1){
			cout<<ksm(2,n)<<'\n';
			continue;
		}
		if(m==n*2-2){
			ans=ksm(2,n);
			if(a[n]*2>=a[n-1] && a[n-1]>a[n]) ans=(ans+mod-1)%mod;
			cout<<ans<<'\n';
			continue;
		}
		if(n<=10){
			ans=0;
			dfs(1);
			cout<<ans<<'\n';
			continue;
		}
	}
	return 0;
}
/*
当 m=2 时
	a[1]=1 a[2]=2 a[.]=2 a[x]=1 && a[1]+a[x]<a[2] && x>=3 && a[1]*2>a[2]>=a[x]*2
	a[1]=1 a[2]=2 a[n]=2 && a[1]<a[2] && a[1]>a[2]/2
当 a[n]*2>a[1] 时
	先 1 后 2
	不满足条件的是最后单一个，可以把之前的最小的 1 踢掉换成没选到的最大的 2 
	x[1]=1 x[2]=1 x[i]=1 x[i+1]=2 x[j]=2 x[n]=2
	i+(j-i)*2==m-1 && a[i]<a[j]
 
如果是 "1111111112222222" 的情况下，全取 1 肯定是最大值
也就是说只有可能在 1 2 1 的情况下，取 1 3 导致没有单取 2 优
即 a[1] + a[3] < a[2] && a[1]*2>a[2]>=a[3]*2
有两种情况是满足条件的
	a[1]+a[3]<a[2] && a[1]*2>a[2]>= ……>=a[3]*2 && 选完 a[1] 只剩 1 个了
	选完 a[1] 没了
 
*/
