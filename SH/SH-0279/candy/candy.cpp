#include<bits/stdc++.h>
#define INF 2e18+9
using namespace std;
typedef long long ll;
const ll N=100009;
ll n,m,x[N],y[N],MINdouble=INF,min_d_first=INF,min_d_second=INF;
ll ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll i;
	for(i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(MINdouble>(x[i]+y[i])){
			MINdouble=x[i]+y[i];
			min_d_first=x[i],min_d_second=y[i];
		}
		else if((MINdouble==(x[i]+y[i]))&&(y[i]>min_d_second)){
			min_d_first=x[i],min_d_second=y[i];
		}
	}
	ans+=m/MINdouble*2;
	ll shengyu_money=m%MINdouble;
	sort(x+1,x+1+n);
	i=1;
	while(x[i]<=shengyu_money&&i<=n){
		shengyu_money-=x[i];
		ans++;
		i++;
	}
	if(i>n){
		cout<<ans<<endl;
		return 0;
	}
	for(;i<=n-1&&(x[i]+x[i+1])<MINdouble;i+=2){
		shengyu_money+=(MINdouble-(x[i]+x[i+1]));
	}
	if(x[i]<min_d_second){
		shengyu_money+=(min_d_second-x[i]);
		i++;
	}
	ans+=shengyu_money/MINdouble*2;
	shengyu_money%=MINdouble;
	while(x[i]<=shengyu_money&&i<=n){
		shengyu_money-=x[i];
		ans++;
		i++;
	}
	cout<<ans<<endl;
	return 0;
} 
