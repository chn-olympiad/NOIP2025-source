#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e7;
struct cake{
	ll j,o;
}candy[N];
ll n,m,ans=0,buy[N],Min,record;
int f[N];
bool cmp(ll x,ll y){
	return x<y;
}
inline ll seek(ll a[N]){
	ll MMM=1e18;
	for(register int i=1;i<=n;i++){
		MMM=min(MMM,a[i]);
		if(MMM>=a[i]){
			record=i;
		}
	}
	return MMM;
}
int main(){
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
cin>>n>>m;
for(register ll i=1;i<=n;i++){
	cin>>candy[i].j>>candy[i].o;
}
for(register ll i=1;i<=n;i++){
	buy[i]=candy[i].j;
}
memset(f,1,sizeof(f));
//sort(buy+1,buy+n+1,cmp);
//for(register ll i=1;i<=n;i++){
//	cout<<buy[i]<<" "<<buy[i]<<endl;
//}
while(1){
//	sort(buy+1,buy+n+1,cmp);
	if(f[record]==1){
		buy[record]=candy[record].j;
	}
	if(f[record]==2){
		buy[record]=candy[record].o;
	}
	Min=seek(buy);
	if(m<Min){
		break;
	}
		ans++;
		m-=Min;
		if(f[record]==1){
			f[record]=2;
		}
		else
		f[record]=1;
}
cout<<ans;
return 0;	
}//ya bai,zenzen kasu no tanshin code ga de ki ru;40
