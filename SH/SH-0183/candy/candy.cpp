#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,cnt;
ll x,y,ans;
ll c[100005],cd[100005]; 
pair<ll,pair<ll,ll> > tot[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=0;i<n;i++){
		cin>>x>>y;
		c[i]=x+y;
		tot[cnt].first=(x+y-1)/2;
		tot[cnt].second={2,x+y};
		cnt++;
		tot[cnt].first=x;
		tot[cnt].second={1,x};
		cnt++;
	}
//	sort(c,c+n);
//	ans=(m/c[0])*2;
//	m%=c[0];
	sort(tot,tot+cnt);
	//cout<<cnt<<endl;
	for(int i=0;i<cnt,m>0;i++){
		//cout<<tot[i].first<<' '<<tot[i].second.first<<' '<<tot[i].second.second<<endl;
		if(tot[i].second.second<=m){
			if(tot[i].second.first==2){
				ans+=2*(m/tot[i].second.second);
				m%=tot[i].second.second;
			}
			else{
				m-=tot[i].second.second;
				ans++;
			}
		}
		else if(tot[i].second.first==1)
		    break;
	}
	cout<<ans;
	return 0;
}
