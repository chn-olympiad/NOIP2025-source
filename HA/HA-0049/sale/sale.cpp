#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define maxn 5050
#define dui pair<int,int>
#define fi first
#define se second
ll C[maxn][maxn],base[maxn],pre[maxn][maxn],mod = 998244353;
int cnt1[maxn],cnt2[maxn],cnt3[maxn],cnt4[maxn],cnt5[maxn];
//map<int,int>mp;
struct node{
	int v;
	int id; 
}a[maxn]; 
bool cmp(node x,node y){
	if(x.v == y.v)return x.id < y.id;
	return x.v > y.v;
}
void yu(){
	base[0] = 1;
	for(int i = 1;i <= 5000;i++)base[i] = (base[i-1]*2)%mod;
	C[0][0] = 1;
	pre[0][0] = 1;
	for(int i = 1;i <= 5000;i++){
		C[i][0] = 1;
		pre[i][0] = 1;
		for(int j = 1;j <= 5000;j++){
			C[i][j] = (C[i-1][j]+C[i-1][j-1])%mod;
			pre[i][j] = (pre[i][j-1]+C[i][j])%mod;
		}
	}
}
ll get1(int x,int y){
	if(x < y || x < 0 || y < 0)return 0;
	return C[x][y];
}
ll get2(int x,int y){
	if(x < 0 || y < 0)return 0;
	return pre[x][y];
}
void init(){
	memset(cnt1,0,sizeof(cnt1));
	memset(cnt2,0,sizeof(cnt2));
	memset(cnt3,0,sizeof(cnt3));
	memset(cnt4,0,sizeof(cnt4));
	memset(cnt5,0,sizeof(cnt5));
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	yu();
	while(T--){
		int n,m;
		init();
		scanf("%d%d",&n,&m);
		for(int i = 1;i <= n;i++){
			int lin;
			scanf("%d",&lin);
			a[i].v = lin;
			a[i].id = i;
		}
		sort(a+1,a+1+n,cmp);
		for(int i = 1;i <= n;i++){
			//cout<<a[i].v<<" ";
			for(int j = 1;j < i;j++){
				if(a[j].v == a[i].v)cnt5[i]++;
				if(a[j].v >= 2*a[i].v){
					cnt2[i]++;
				}
				else if(a[j].v >= a[i].v){
					cnt1[i]++;
				}
			}
			int j = i;
			for(int k = i-1;k >= 2;k--){
				while(j >= 1 && a[j].v <= a[i].v+a[k].v)j--;
				if(a[k].v >= 2*a[i].v)cnt4[i]+=j;
				else cnt3[i] += j;
			}
			//cout<<cnt1[i]<<" "<<cnt2[i]<<" "<<cnt3[i]<<" "<<cnt4[i]<<"\n";
		} 
		ll ans = 0;
		//cout<<"\n\n";
		for(int i = 1;i <= n;i++){
			ans = (ans+(cnt1[i])*(get2(cnt1[i]-1,m-2-cnt2[i])-get2(cnt1[i]-1,m-2-2*cnt2[i]-1)+mod)%mod)%mod;
			ans = (ans+base[n-i]*(cnt3[i]*(get2(cnt1[i]-1,m-2-cnt2[i]+1)-get2(cnt1[i]-1,m-2-2*cnt2[i]-1+2)+mod)%mod+cnt4[i]*(get2(cnt1[i],m-2-cnt2[i]+2)-get2(cnt1[i],m-2-2*cnt2[i]-1+4)+mod)%mod))%mod;
			//cout<<i<<" "<<cnt1[i]*(get2(cnt1[i]-1,m-2-cnt2[i])-get2(cnt1[i]-1,m-2-2*cnt2[i]-1)+mod)%mod<<" "<<ans<<'\n';
		}
		//cout<<base[lin1]*C[lin2][lin3]%mod<<"\n";
		ans = (base[n]-ans+mod)%mod;
		cout<<ans<<"\n";
	}
}
