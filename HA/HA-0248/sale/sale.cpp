#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5010,mod=998244353;
ll a[N],n,m,w[N],ans=0;
struct GG {
	ll a,b;
	bool operator <(const GG &t)const {
		if((double)a/b!=(double)t.a/t.b) return (double)a/b>(double)t.a/t.b;
		return a>t.a;
	}
} q[N];
ll qmi(ll a,ll b) {
	ll res=1;
	while(b) {
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(ll u) {
	if(u>n) {
		for(ll i=1; i<=n; i++) {
			q[i]= {a[i],w[i]};
		}
		sort(q+1,q+1+n);
		ll tmp=m,tmp1=0,res=0,res1=0;
		for(int i=1; i<=n; i++) {
			if(tmp>=q[i].b) {
				tmp-=q[i].b;
				res+=q[i].a;
			}
		}
		tmp=m;
		for(int i=1;i<=n;i++){
			if(tmp>=q[i].b){
				tmp-=q[i].b;
				res1+=q[i].a;
				if(tmp==0) break;
				if(q[i].b==1) tmp1=q[i].a; 
			}else{
				if(tmp!=0){
					res1+=q[i].a-tmp1;
					tmp=0;
					break;
				}
			}
		}
		if(res<res1) {
			ans++;
		}
		return ;
	}
	w[u]=1;
	dfs(u+1);
	w[u]=2;
	dfs(u+1);
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	ll t;
	cin>>t>>t;
	while(t--) {
		cin>>n>>m;
		bool flag=0;
		for(ll i=1; i<=n; i++) {
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1]) flag=1;
		}
		if(!flag) {
			cout<<qmi(2,n)<<"\n";
		} else {
			ans=0;
			dfs(1);
			cout<<qmi(2,n)-ans<<"\n";
		}
	}
	return 0;
}
//0 1
//3 2
//1 3 5
//这次是我发挥最差的一次比赛
//原来我在不断创新低啊，一次比一次差
//被t2给卡死了，也是神人了
//8:45切掉t1，然后就看t2，然后没写出来，呵呵呵
//可能本场唯一的码量就是可能被卡常的t4了吧，谁知道出题人卡不卡O(nlenlogn+nqlogn)哪？更何况我还上了一个线段树、
//最好的估计：100+24+8+45，不过基本上100%挂分，连个省一都捞不着吗
//如此状态，如何中考？
//不知道远在广西的zbr大神AK了没有，反正我是可以退役了 
