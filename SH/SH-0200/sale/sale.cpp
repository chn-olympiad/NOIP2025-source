#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+9,Mod=998244353;
ll C,T;
ll n,m;
ll a[N];
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%Mod;
		a=a*a%Mod;
		b>>=1;
	}
	return res;
} 
void solve18(){
	cout<<qpow(2,n)<<endl;
}
void solveB(){
	cout<<qpow(2,n)<<endl;
}
void solveM2(){
	ll ans=0;
	sort(a+1,a+1+n);
	//a[n]为2 
	ll j=0;
	for(ll i=n-1;i>=1;i--){//枚举最大的1 
		ll num=a[n]-a[i];
		while(a[j]<num) j++;
		j--;//a[j]<num,即a[i]+a[j]<a[n] 
		//cout<<i<<" "<<n-(n-i+1)<<" "<<j<<endl;
		if(j==0) ans=(ans+qpow(2,n-(n-i+1)))%Mod;
		else ans=(ans+(qpow(2,n-(n-i+1))-qpow(2,min(i-1,j-1))+Mod)%Mod)%Mod;
		ans%=Mod;
	} 
	ans++;
	//cout<<ans<<endl;
	//a[n]为1 
	ans=(ans+qpow(2,n-1))%Mod;
	cout<<ans<<endl; 
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(C==18){//4分 
			solve18();
		}
		else if((C>=10&&C<=12)||(C>=19&&C<=20)){//晚点写 
			solveB();
		}
		else if((C>=7&&C<=9)||(C>=14&&C<=15)){
			solveM2();
		}
	//	solveM2();
	}
	return 0;
}
/*
T2可能是组合计数
思考： 
正确策略：
对1从大到小排序 （性价比） 
对2个1的合成与2做排序
然后从高到低买，最后剩下的1买最大值 
小R的策略何时出错
当2合1的性价比高却总价值低
如何表示?
ai aj 价值1
ak 价值2
aj>ak>>1
ai+aj<ak
ai<ak>>1
连续两个数ai aj
分别在ak两侧
而且ai aj为一组
ai+aj<ak
 
先打特殊性质
特殊性质A 小R买的真好 快速幂 
特殊性质B 小R错在哪里？ 等下再思考 
m==2 
如果2的性价比最高
那么它一定比任何两个1合起来好
完全没问题
此时最大a[n]的取2
乘以2小于 
如果1的性价比最高
那么需要考虑1的第一加第二是否小于2的第一 
*/
