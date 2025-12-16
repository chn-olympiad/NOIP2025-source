#include <algorithm>
#include <iostream>
#include <cstring>
using namespace std;
const long long Mod=998244353;
long long n,m,ans;
long long a[5005],price[5005];
struct candy{
	long long a,price;
	double xjb;
};
candy c[5005];
bool cmp(candy a,candy b){
	if(a.xjb!=b.xjb)return a.xjb>b.xjb;
	else return a.a>b.price;
}
long long check1(){
	long long ret=0,money=m;
	for(long long i=0;i<n;i++){
		c[i].a=a[i];
		c[i].price=price[i];
		c[i].xjb=(double)c[i].a/c[i].price;
	}
	sort(c,c+n,cmp);
	long long i=0;
	while(money&&i<n){
		if(money>=c[i].price){
			money-=c[i].price;
			ret+=c[i].a;
		}
		i++;
	}
	return ret;
}
long long rem[105][55];
long long check2(long long money,long long x){
	if(money==0||x==n)return 0;
	if(rem[money][x]!=-1)return rem[money][x];
	if(money>=price[x])return rem[money][x]=max(check2(money-price[x],x+1)+a[x],check2(money,x+1));
	else return rem[money][x]=check2(money,x+1);
}
void dfs(long long x){
	if(x==n){
		memset(rem,-1,sizeof rem);
		if(check1()==check2(m,0)){
			ans++;
			//for(long long i=0;i<n;i++){
			//	cout<<price[i]<<" ";
			//}
			//cout<<endl;
		}
		return;
	}
	price[x]=1;
	dfs(x+1);
	price[x]=2;
	dfs(x+1);
}
void work1(){
	long long t;
	cin>>t;
	while(t--){
		memset(a,0,sizeof a);
		ans=0;
		cin>>n>>m;
		for(long long i=0;i<n;i++){
			cin>>a[i];
		}
		dfs(0);
		cout<<ans<<endl;
	}
}
long long ksm(long long a,int x){
	if(x==0)return 1;
	long long k=1;
	while(x>1){
		if(x%2==0){
			a*=a;
			x/=2;
			a%=Mod;
		}
		else{
			x--;
			k*=a;
			k%=Mod;
		}
	}
	return (k*a)%Mod;
}
bool cmp2(long long a,long long b){
	return a>b;
}
void work2(){
	int t;
	cin>>t;
	while(t--){
		long long ans1=0,ans2=1;
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		sort(a,a+n,cmp2);
		for(int i=0;i<n;i++){
			for(int j=i+1;j<n;j++){
				if(a[i]+a[j]>=a[0]&&2*a[i]>a[0]){
					ans1+=ksm(2,n-j-1);
					ans1%=Mod;
				}
			}
		}
		for(int i=n-1;i>=0;i--){
			if(2*a[i]<=a[0]){
				ans2*=2;
				ans2%=Mod;
			}
		}
		cout<<(ans1+ans2+1)%Mod<<endl;
	}
}
void work3(){
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		cout<<ksm(2,n)<<endl;
	}
}
void work4(){
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		sort(a,a+n);
		if(2*a[0]>a[1]&&a[0]!=a[1])cout<<ksm(2,n)-1<<endl;
		else cout<<ksm(2,n)<<endl;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c;
	cin>>c;
	if(c<=5){
		work1();
	}
	if(c==7||c==8||c==9||c==14||c==15){
		work2();
	}
	if(c==16){
		work3();
	}
	if(c==17){
		work4();
	}
	/*
	*/
}
