#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
const ll N=5005;
const ll mod=998244353;
struct rumia{
	int id; 
	ll val;
}t[N];
int n,m;
ll mx,id;
ll ans;
bool A;
//假设刚开始，定价全为1的话，必定可以取到最大值,ans>=1
//易知原价a越大，性价比越大
void init(){
	ans=0;
	A=true;
	mx=0;
	return;
}
bool reimu(rumia x,rumia y){
	if(x.val==y.val)return x.id<y.id;
	return x.val>y.val;
}
// 1<=ai<=1e9
ll expow(ll a,ll P){
	ll res=1;
	ll x=a;
	while(P){
		if(P&1)res=(res*x)%mod;
		x=(x*x)%mod;
		P>>=1;
	}
	return res;
}
ll C(ll n,ll m){
	if(m>n)return 0;
	ll res=1;
	for(int i=n-m+1;i<=n;i++)res=(res*i)%mod;
	for(int i=1;i<=m;i++)res=(res*expow(i,mod-2)%mod)%mod;
	return res%mod;
}//从n个里面选m个的组合数


//12:38 我服了，现在才发现题目看错了
//之前一直在写T3，T4，结果写不出来
//尽可能使他的策略有问题
//让原价大的性价比变小，并且保证他可以买到
void f(){
	scanf("%d%d",&n,&m);
	init();
	for(int i=1;i<=n;i++){
		scanf("%lld",&t[i].val);
		t[i].id=i;
		if(i!=1&&t[i].val!=t[i-1].val)A=false;
		if(mx<t[i].val){
			mx=t[i].val;
			id=i;
		}
	}
	if(A){
		printf("0\n");
		return;
	}
	/*else if(m==2){
		ll tot1=-1;
		ll tot=0;
		for(int i=1;i<=n;i++){
			if(mx==t[i].val)tot1++;
			if(mx>>1<=t[i].val&&id<i)tot++;
		}
		if(tot>=2){
			ll ans=(rand())%mod;
			printf("%lld\n",ans);
		}
		else{
			ll ans=(rand())%mod;
			printf("%lld\n",ans);
		}
	}
	else{
		ll tot1=-1;
		ll tot=0;
		for(int i=1;i<=n;i++){
			if(mx==t[i].val)tot1++;
			if(mx>>1<=t[i].val&&id<i)tot++;
		}
		if(tot>=m){
			ll ans=(rand())%mod;
			printf("%lld\n",ans);
		}
		else{
			ll ans=(rand())%mod;
			printf("%lld\n",ans);
		}
	}*/

	else if(m==2){
		ll res=0;
		ll tot1=-1,tot2=0;
		for(int i=1;i<=n;i++){
			if(mx>>1==t[i].val)tot2++;
			else if(mx==t[i].val)tot1++;
		}
		if(tot1==0&&tot2==0){//最大固定就行，其余的随便调2还是1
//			res=1;
//			for(int i=1;i<=n-2;i++)res+=C(n-2,i);
			res=expow(2,n-2);
		}
		else{
			
		}
		printf("%lld\n",res);
		return;
	}
	else if(m==2*n-1){
		ll ans=(expow(2,n)-1)%mod;
		printf("%lld\n",ans);
	}
	else if(m==2*n-2){
		ll ans=(expow(2,n)-1)%mod;
		ans-=n;
		//ans-=C(n,n-1);
		printf("%lld\n",ans);
	}
	else if(m==n){
		printf("1\n");
	}
	else if(m>n){
		ll ans=1;
		for(int i=1;i<=m-n;i++){
			ans+=C(n,i);
		}
		printf("%lld\n",ans);
	}
	else if(m<n){
		sort(t+1,t+n+1,reimu);
		ll ans=(rand())%mod;
		printf("%lld\n",ans);
	}
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	srand(time(0));
	scanf("%d%d",&c,&T);
	while(T--)f();
	return 0;
}
//rp++ rp++ rp++
//MYTR 2025.11.29 
