#include <iostream>
#include <algorithm>
#include <cstdio>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll N=5e4+10;
const ll INF=2147483647;
ll n,a[N],sum[N],q,ans[N],tak[N],stk[N],front,rear;
ll as[N][40][6],lg[50];
ll gtmax(ll pos,ll L,ll R){
	ll len=R-L+1;
	return max(as[pos][L][lg[len]],as[pos][R-(1<<lg[len])+1][lg[len]]);
}
void solve15pts(){
	while(q--){
		ll L,R;cin>>L>>R;
		for(ll i=1;i<=n;i++) ans[i]=-1LL*INF*INF;
		if(R<=32){
			for(ll i=1;i<=n;i++){
				ans[i]=gtmax(i,L,R);
			}
		}
		else{
			for(ll len=L;len<=R;len++){
				for(ll i=1;i<=n;i++) tak[i]=-1LL*INF*INF;
				for(ll i=len;i<=n;i++) tak[i]=sum[i]-sum[i-len];
				front=rear=0;
				for(ll i=n;i>=1;i--){
					while(front<rear&&stk[front]>=i+len) front++;
					while(front<rear&&tak[i]>tak[stk[rear-1]]) rear--;
					stk[rear++]=i;
					ans[i]=max(ans[i],tak[stk[front]]);
				}
			}	
		}
		ull pt=0,mid;
		for(ll i=1;i<=n;i++){
			mid=ans[i];
			pt^=(mid*i);
		} 
		cout<<pt<<"\n";
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	lg[1]=0;
	for(ll i=2;i<50;i++) lg[i]=lg[i>>1]+1; 
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(ll len=1;len<=32;len++){
		for(ll i=1;i<=n;i++) tak[i]=-1LL*INF*INF;
		for(ll i=len;i<=n;i++) tak[i]=sum[i]-sum[i-len];
		front=rear=0;
		for(ll i=n;i>=1;i--){
			while(front<rear&&stk[front]>=i+len) front++;
			while(front<rear&&tak[i]>tak[stk[rear-1]]) rear--;
			stk[rear++]=i;
			as[i][len][0]=tak[stk[front]];
		}
	}
	for(ll k=1;k<6;k++){
		for(ll i=1;i<=n;i++){
			for(ll len=1;len+(1<<k)-1<=32;len++){
				as[i][len][k]=max(as[i][len][k-1],as[i][len+(1<<(k-1))][k-1]);
			}
		}
	}
	solve15pts();
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
