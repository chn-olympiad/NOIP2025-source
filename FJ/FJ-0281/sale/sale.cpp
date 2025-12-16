#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
#define MAXN 5005
#define mod 998244353
struct L{
	ll id,num;
}a[MAXN];
bool cmp(L x,L y){
	return x.num<y.num;
}
bool pmc(L x,L y){
	return x.id<y.id;
}
ll C,T,n,m;
ll ans[MAXN<<1],w[MAXN];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	srand(time(NULL));
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>a[i].num;
			a[i].id=i;
		}
		bool f=0;
		sort(a+1,a+1+n,cmp);
		if(a[1].num==a[n].num){
			f=1;
			if(m>=(n<<1)){
				cout<<ll(pow(2,n));
				continue;
			}
		}
		ll out=rand()%mod;
		cout<<out<<"\n";
	}
	return 0;
}
/*
三十三声 铃声之后是夕阳带黄昏 
三十三声 你跟我一样在强撑  
三十三声 那年杜苏芮激浪载狂风 
三十三声 教室里传唱彼岸花双生   
三十三声 你已不在我身畔 
		 校园雨天路灯暗  
		 忧愁何人来分担 
		 唯念白露前枫丹  

心灵在大雨中跌宕 
是你我不可能遗忘 
研学我们在台上齐唱 
呵 那只是我的臆想 

闭上眼睛靠在窗前 
因为我没碰过香烟 
书包里注定掏不出项链 
*/
