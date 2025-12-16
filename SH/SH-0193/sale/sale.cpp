#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
int c,t,m,n,a[N];
unsigned long long p[N];
bool able[N];
const int mod=998244353;
int in(){
	int k=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-')
			f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9')
		k=k*10+c-'0',c=getchar();
	return k*f;
}
void out(int num){
	if(num<0){
		putchar('-');
		num=-num;
	}
	if(num<10)
		putchar(num+'0');
	else{
		out(num/10);
		putchar(num%10+'0');
	}
	return;
}
void work1(){//讨论m=2的特殊情况 
	sort(a+1,a+1+n);
	unsigned long long ans=1;
	ans=p[n-1];//如果最大值价格为1就不会反悔 
	for(int i=n-1;i>=1;i--){//如果最大值价格为2，我需要保证a最大的两个价格为1的和大于最大值 
		if(a[i]*2<=a[n]){
			ans+=p[i];
			ans%=mod;
			break;
		}
		for(int j=i-1;j>=1;j--){
			if(a[i]+a[j]>=a[n]){//存在 
				ans+=p[j-1];
				ans%=mod;	
			}	
		}
	}
	ans%=mod;
	out(ans);
	return;
}
void work2(){//讨论极大值情况 
	//显然只要不存在最后一块钱没地方用的情况，性价比策略一定正确
	//但是，剩下最后一块钱且2块价格的物品价值都比一块的低答案也成立(注意我们只有m块钱，所以保证后面的数据不出现1)
	unsigned long long ans;
	if(m%2==0){
		ans=p[n-1];//所有偶数个1 
		for(int i=1;i<=m;i+=2){//几个奇数1 
			ans+=p[i+(m-i)/2];
			ans%=mod;
		}
	}
	else{
		ans=p[n-1];
		for(int i=0;i<=m;i+=2){//几个偶数1 
			ans+=p[i+(m-i)/2];
			ans%=mod;
		}
	}
	out(ans);
	return;
}
void solve(){
	bool tag=1,tag2=1;
	n=in(),m=in();
	for(int i=1;i<=n;i++){
		a[i]=in(); 
		if(i>1&&a[i]!=a[i-1])
			tag=0;
		if(a[i]<=5e8)
			tag2=0;
	}
		
	if(m==2)
		work1();
	else if(tag)
		out(p[n]);
	else if(tag2){
		work2();
	}
	else{
		out(p[n]);
	}
	return;
	
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	p[0]=1;
	for(int i=1;i<=5000;i++){
		p[i]=2*p[i-1];
		p[i]%=mod;
	}
	c=in(),t=in();
	while(t--){
		solve();
		putchar('\n');
	}
	return 0;
} 
