#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
template<typename type>
void read(type &x){
	x=0;bool flag=0;char ch=getchar();
	while(!isdigit(ch)){
		ch=='-'?flag=1:0;ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);ch=getchar();
	}
	flag?x=-x:0;
}
const int N=5005;
const int mod=998244353;
int c,T;
int n,m;
ll a[N];
int w[N];
struct node{
	int val,id,cost;
	node (int _val,int _cost,int _id){
		val=_val,cost=_cost,id=_id;
	}
	node (){
		val=id=cost=0;
	}
}b[N];
int a1[N],a2[N];
bool cmp(node x,node y){
	if(1ll*x.val*y.cost==1ll*y.val*x.cost){
		if(x.val==y.val){
			return x.id<y.id;
		}
		return x.val>y.val;
	}
	return 1ll*x.val*y.cost>1ll*y.val*x.cost;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c),read(T);
	while(T--){
		read(n),read(m);
		for(int i=1;i<=n;++i){
			read(a[i]);
		}
		sort(a+1,a+n+1);
		for(int st=0;st<(1<<n);++st){
			int tot1=0,tot2=0;
			for(int i=1;i<=n;++i){
				if((st>>i-1)&1){
					w[i]=2;
					a2[++tot2]=i;
				}else{
					w[i]=1;
					a1[++tot1]=i;
				}
			}
			for(int i=1;i<=n;++i){
				b[i]=node(a[i],w[i],i);
			}
			sort(b+1,b+n+1,cmp);
			ll ans1=0,ans2=0;
			int now=m;
			for(int i=1;i<=n;++i){
				if(now>=b[i].cost){
					now-=b[i].cost;
					ans1+=b[i].val;
				}
			}
			
		}
	}
	return 0;
}

