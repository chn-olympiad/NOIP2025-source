#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998244353;
const int maxn=5005;
int n,m;
struct node{
	int w,id;
}a[maxn];
ll jc[maxn],inv[maxn],pw[maxn];
inline ll C(int x,int y){
	if(x<y || y<0) return 0;
	return (ll)jc[x]*inv[y]%mod*inv[x-y]%mod;
}
inline bool cmp(node x,node y){
	if(x.w!=y.w) return x.w>y.w;
	return x.id<y.id;
}
inline bool ch(node x,int ox,node y,int oy){
	if(x.w*oy!=y.w*ox) return x.w*oy>y.w*ox;
	if(x.w!=y.w) return x.w>y.w;
	return x.id<y.id;
} 
pair<ll,int> ans1[maxn],ans2[maxn];
int top1,top2;
inline void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i].w);
		a[i].id=i;
	}
	ll ans=pw[n];
	sort(a+1,a+n+1,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<a[i].w<<" ";
//	}
//	cout<<endl;
	for(int i=1;i<n;i++){
		//前面 i-1 个 /2 /1 都在 i 前面
		int j=i;
		while(j<n && ch(a[j+1],1,a[i],2)) j++;
//		cout<<i<<" "<<j<<endl;
		//i+1 ~ j 是 /2 后，/1 前的
		top1=top2=0;
		for(int k=i+1;k<=j;k++){//枚举最小的 
			int val=m-2-(i-1);
			ans1[++top1]={a[k].w,C(i-1+k-(i+1),val)};
//			cout<<a[k].w<<" "<<i-1+k-(i+1)<<" "<<val<<" "<<C(i-1+k-(i+1),val)<<endl;
		}
		//j+1 ~ n 是 /1 后的  
		for(int k=j+1;k<=n;k++){//枚举最大的 
			ans2[++top2]={a[k].w,pw[n-k]};//后面的随便选 前面的必须/2 
		}
		ans2[++top2]={0,1};
//		for(auto x:ans1){
//			for(auto y:ans2){
//				if(x.first+y.first<a[i].w){
////					cout<<i<<" "<<x.second<<" "<<y.second<<endl;
//					ans=(ans-(ll)x.second*y.second+mod)%mod;
//				}
//			}
//		}
		ll sum=0;
		for(int l=1,r=top2;l<=top1;l++){
			while(r && ans2[r].first+ans1[l].first<a[i].w){
				sum=(sum+ans2[r].second)%mod;
				r--;
			}
			ans=(ans-ans1[l].second*sum%mod+mod)%mod;
		}
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=1;
	for(int i=1;i<maxn;i++) jc[i]=(ll)jc[i-1]*i%mod;
	inv[0]=inv[1]=1;
	for(int i=2;i<maxn;i++) inv[i]=(ll)(mod-mod/i)*inv[mod%i]%mod;
	for(int i=2;i<maxn;i++) inv[i]=(ll)inv[i]*inv[i-1]%mod;	
	pw[0]=1;
	for(int i=1;i<maxn;i++) pw[i]=(pw[i-1]+pw[i-1])%mod;
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		solve();
	}
	return 0;
} 
/*
如果买的最小的两个价值为 1 的物品，可以被替换成一个价值为 2 但是没买的最大物品。
那该方案就不合法。 
这应该是要用 dp 的，或者枚举一下这些值再来进行计算。
再刻画一下，就是前面买了一段前缀。
中间有一堆 2 没买，最后买了一个 1。 
要求前面最小的1+后面的 1，小于最大的2。
0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 6
242586232 485172464 276695101 376509407 99814306
*/
