#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 998244353
const int N=5e3+5;
inline ll read(){
	int k=1,res=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')k=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+c-'0';
		c=getchar();
	}
	return k*res;
}
ll T,n,m;
struct node{
	ll num,id;
}a[N];
bool cmp(node x,node y){
	if(x.num==y.num)return x.id<y.id;
	return x.num>y.num;
}
ll power(ll x,ll y){
	if(y==0)return 1;
	ll base=x,res=1;
	while(y>0){
		if(y&1)res=res*base%mod;
		base=base*base%mod;
		y>>=1;
	}
	return res;
}
ll dfs(int x,int la){
	if(la<=0||x>=n)return 0;
	ll sum=1;
	//2
	for(int i=x+1;i<=n;i++){
		if(a[i].num*2<a[x].num)sum=sum*2%mod;
		else if(a[i].num*2==a[x].num&&a[i].id>a[x].id)sum=sum*2%mod;
	}
	if(sum==1)sum=0;
	return (sum+dfs(x+1,la-1)+power(2,n-x))%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	T=read();
	T=read();
	while(T--){
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			a[i].num=read();
			a[i].id=i;
		}
		sort(a+1,a+n+1,cmp);
		if(m==2){
			//2
			ll sum=1,ans=0;
			for(int i=2;i<=n;i++){
				if(a[i].num*2<a[1].num)sum=sum*2%mod;
				else if(a[i].num*2==a[1].num&&a[i].id>a[1].id)sum=sum*2%mod;
			}
			ans+=sum;
			//1
			sum=1;
			for(int i=3;i<=n;i++){
				if(a[i].num*2<a[2].num)sum=sum*2%mod;
				else if(a[i].num*2==a[2].num&&a[i].id>a[2].id)sum=sum*2%mod;
			}
//			cout<<ans<<" "<<sum<<" "<<power(2,n-2)<<endl;
//			cout<<(ans+sum+power(2,n-2))%mod<<endl;
			continue;
		}
		cout<<dfs(1,m)<<endl;
	}
	return 0;
}

