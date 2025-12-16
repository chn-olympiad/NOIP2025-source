//100+100+8+25
//jie shu le
#include<bits/stdc++.h>
#define N 50009
#define ll long long
#define INF 0x3f3f3f3f3f3f3f3fll
#define ull unsigned long long
#define fi first
#define se second
using namespace std;
ll a[N],b[N],ans[N];int n,q;
ull rrr[40][40];
deque<pair<ll,int>> Q[N];
void calc(int L,int R){
	for(int i=1;i<=n;i++)ans[i]=-INF;
	for(int i=L;i<=R;i++)while(!Q[i].empty())Q[i].pop_front();
	for(int i=1;i<=n;i++){
		for(int j=L;j<=R;j++){
			while(!Q[j].empty()&&Q[j].front().se<i)Q[j].pop_front();
			if(i+j-1<=n){
				ll x=b[i+j-1]-b[i-1],y=i+j-1;
				while(!Q[j].empty()&&Q[j].back().fi<=x)Q[j].pop_back();
				Q[j].push_back(make_pair(x,y));
			}
			if(!Q[j].empty())ans[i]=max(ans[i],Q[j].front().fi);
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i]+b[i-1];
	cin>>q;
	while(q--){
		int L,R;cin>>L>>R;
		calc(L,R);
		ull res=0;
		for(int i=1;i<=n;i++){
			ull t=ans[i];
			res^=t*i;
//			cout<<ans[i]<<" ";
		}
		cout<<res<<"\n";
	}
	return 0;
}
