#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
ll n,m,x,y,tx=1e18,sum,s[N],ans;
struct Node{
	ll x,y;
}a[N];
bool cmp(Node a,Node b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x,&y);
		tx=min(tx,x+y);
		a[i]={x,y};
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i].x;
	}
	for(int i=0;i<=n;i++){
		ans=max(ans,i+(m-s[i])/tx*2);
	} 
	printf("%lld\n",ans);
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
