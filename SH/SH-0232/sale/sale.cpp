#include<bits/stdc++.h>
using namespace std;
const int N=5003,M=10004;
int C,t;
long long n,m,a[N],w[N];
struct candy{
	int id;
	long double x;
	long long price;
	int nowprice; //现价 
};
candy c[N];
bool cmp(candy a,candy b){
	if(a.x==b.x){
		if(a.price==b.price)
			return a.id<b.id;
		return a.price>b.price;
	}
	return a.x>b.x;
}
long long f[M],tmp[M]; //w[i]表示买第i颗糖果的价格，a[i]则是收益 
//f[i]表示用i的钱能够买到最大的收益是多少 
const int mod=998244353;
long long solve(int status){
	for(int i=1;i<=n;i++){
		if((1<<(i-1))&status) //第i-1位是1，表示第i个糖果的现价是2 
			w[i]=2;
		else
			w[i]=1;
	}
	memset(f,0,sizeof(f));
	memset(tmp,0,sizeof(tmp));
	for(int i=1;i<=n;i++){
		for(int j=0;j+w[i]<M-1;j++){
			tmp[j+w[i]]=f[j]+a[i];
		}
		for(int j=0;j<M-1;j++){
			f[j]=max(f[j],tmp[j]);
		}
	}
	long long ret=0;
	for(int i=1;i<=m;i++){
		ret=max(ret,f[i]);
	}
	return ret;
}
long long solveR(int status){ //表示小R的最优策略 
	for(int i=1;i<=n;i++){
		c[i].x=a[i]*1.0/w[i];
		c[i].id=i;
		c[i].price=a[i],c[i].nowprice=w[i];
	}
	sort(c+1,c+n+1,cmp); 
	long long tmp=m;
	long long ret=0;
	for(int i=1;i<=n;i++){
		//依次遍历每个排序好的糖果，如果买得起就买
		if(tmp-c[i].nowprice>=0){
			tmp-=c[i].nowprice;
			ret+=c[i].price;
		}
	}
	return ret;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>t;
	for(int ii=1;ii<=t;ii++){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		//现在我们来列举
		if(C<=5){
			long long ans=0; 
			for(int i=0;i<(1<<n);i++){ //在这里，i的第0位表示第1个糖果的清仓定价，以此类推 
				long long op=solve(i); //现在知道了每个糖果的清仓定价，背包一下看看最优解
				long long R=solveR(i); //看看小R的解法怎么样
				if(op==R){
					ans=(ans+1)%mod;
				}
			}
			cout<<ans<<endl;
		} 
	}
	return 0;
}
