#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define x first
#define y second
const int N = 5e6+7;
pair<ll,ll> cd[N];
ll m;
ll res[N];
ll www[N];
int n;
long long func(int ct,int ind){
	return (ct+1)/2*cd[ind].first + ct/2*cd[ind].second;
}
int MAXR = 0;
void dfs(int ind,long long c,int res){
	if(ind == n+1){
		if(res > MAXR){
			MAXR = res;
		}
		return;
	}
	for(int i=0;func(i,ind) <= c;i++){
		dfs(ind+1,c-func(i,ind),res+i);
	}
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	ll cho = LONG_LONG_MAX;
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&cd[i].x,&cd[i].y);
		if(cd[i].x+cd[i].y < cho){
			cho = cd[i].x+cd[i].y;
		}
	}
	if(n <= 10){
		dfs(1,0,0);
		printf("%d\n",MAXR);
	}
	else{
		sort(cd+1,cd+1+n);
		int tmpK = sqrt(cho);
		for(int i=0;i<=tmpK;i++){
			www[i] = (m/cho-i)*2;
			res[i] = m%cho + i*cho;
		}
		for(int i=1;i<=n;i++){
			for(int j=tmpK;j>=0;j--){
				if(cd[i].x <= res[j]){
					www[j]++;
					res[j] -= cd[i].x;
	//				cout << cd[i].x << ' ' << m << '|' ;
				}
				else{
					break;
				}
			}
			
		}
		ll ans = 0;
		for(int j=0;j<=tmpK;j++){
			ans = max(ans,www[j]);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
