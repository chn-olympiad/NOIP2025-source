#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
ll min_sum=LLONG_MAX;
struct can{
	ll x,y;
}c[1000007];
bool cmp(can a,can b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		min_sum=min(min_sum,c[i].x+c[i].y);
	}
	sort(c+1,c+1+n,cmp);
	ll cnt=0;
	ll rst=LLONG_MAX;
	for(int i=1;i<=n;i++){
		if(c[i].x>m) break;
		if(c[i].x*2LL>=min_sum){
			rst=c[i].x;
			break;
		}
		cnt++;
		m-=c[i].x;
	}
	ll lst=c[cnt].x;
	if((m/min_sum)*2LL<((m+lst)/min_sum)*2LL-1LL){
		cnt+=((m+lst)/min_sum)*2LL-1LL;
		m=(m+lst)%min_sum;
	}
	else{
		cnt+=(m/min_sum)*2LL;
		m%=min_sum;
	}
	if(m>=rst) cnt++;
	cout<<cnt;
	return 0;
} 
