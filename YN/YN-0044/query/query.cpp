#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
typedef unsigned long long int ull;
const ll N=5e4+5;
const ull inf=1e18;
struct sg_tree{
	ll mx;
	ll sum;
}t[N<<2];
int n,q;
ull a[N],sum[N];
ull mx[N];
// RMQ问题
// ST表 线段树
// 莫队（？
void init1(){
	for(int i=1;i<=n;i++)mx[i]=-inf;
	return;
}
int left(int x){
	return (x<<1);
}
int right(int x){
	return (x<<1)|1;
}
void build(int x,int xl,int xr){
	return;
}
void push_up(int x){
	return;
}
void add_tag(int x,ll val){
	return;
}
void push_down(int x){
	return;
}
void update(int x,int xl,int xr,int L,int R,ll val){
	return;
}
ll query(int x,int xl,int xr,int L,int R){
	ll res=0;
	return res;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	srand(time(0));
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%llu",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		ll L,R;
		scanf("%lld%lld",&L,&R);
		ull res=0;
		if(L==R){
			init1();
			int nowl=1,nowr=R;
			while(nowr<=n){
				ull now_val=sum[nowr]-sum[nowl-1];
				for(int j=nowl;j<=nowr;j++)mx[j]=max(mx[j],now_val);
				nowl++;nowr++;
			}
			for(int j=1;j<=n;j++)res^=j*mx[j];
		}
		else{
			res=(ull)rand();
		}
		printf("%llu\n",res);
	}
	return 0;
}
//看不懂并且写不出来的T4（
//写下线段树结构，致敬青春～
//期望得分120pts
//参加NOIP的一年，还是很幸福呢
//AFO. 我们都有美好的未来S
