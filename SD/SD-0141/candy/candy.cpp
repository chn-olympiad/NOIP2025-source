#include<bits/stdc++.h>
#define int long long
#define uint unsigned int
#define ull unsigned long long
#define lowbit(x) ((x)&(-x))
#define log2(x) (31^__builtin_clz(x))
#define popcount(x) (__builtin_popcount(x))
#define endl '\n'
using namespace std;
const int N=1e5+10;
int n,m,t,ans;
struct candy{
	int x,y;
}a[N];
bool cmp(candy a,candy b){
	return a.x<b.x;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;t=1e18;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	for(int i=1;i<=n;i++)t=min(t,a[i].x+a[i].y);
	sort(a+1,a+1+n,cmp);int sum=0;
	ans=m/t*2;
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		ans=max(ans,(m-sum)/t*2+i);
	}
	cout<<ans;
	return 0;
} 
/*
3 15
1 7
2 3
3 1
*/
