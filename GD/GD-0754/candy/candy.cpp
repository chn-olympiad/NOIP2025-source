#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
bool f=0;
int n,mi1=1e9+1,used=1e9+1,cnt=0;
long long m,mi2=2e9+1,ans=0,rest=1e9+1;
pair<int,int>x[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i].first>>x[i].second;
		if(x[i].first!=x[i].second)f=1;//f=0：特殊性质A 
		mi1=min(x[i].first,mi1);//特殊性质A：只需要买最便宜的 
		long long co=1ll*x[i].first+x[i].second;
		mi2=min(mi2,co);//一般情况：记录平均价格最低的价格
	}
	if(f==0){
		cout<<m/mi1;
		return 0;	
	}
	sort(x+1,x+1+n);
	for(int i=1;i<n;i+=2){
		long long co=1ll*x[i].first+x[i+1].first;
		if(co<mi2&&m>=co){
			m-=co;
			ans+=2ll;
			long long co1=1ll*x[i].first+x[i].second;long long co2=1ll*x[i+1].first+x[i+1].second;
			if(co1==mi2)used=min(used,x[i].second);
			if(co2==mi2)used=min(used,x[i+1].second);//特殊处理涉及mi2的
			cnt=i+1;
		}
		else break;
	}
	ans+=m/mi2*2;//买平均价格最低的,每个mi2是两个糖	
	m%=mi2;//零头 
	if(cnt>0){
		rest=min(rest,-1ll*x[cnt].first+mi2);
	}
	if(cnt<n)rest=min(rest,1ll*x[cnt+1].first);
	if(used!=1e9+1){
		rest=min(rest,1ll*used);
	}
	if(rest<=m)ans+=1ll;
	cout<<ans;
	return 0;
} 
