#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e5+5;
int n,m,ans;
struct node{
	double x;
	int f;
}a[N<<1];
inline bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int xi,yi;
		cin>>xi>>yi;
		a[i*2-1]={xi,0},a[i*2]={((double)xi+yi)/2.0,1};	
	}
	sort(a+1,a+1+n*2,cmp);
	for(int i=1;i<=n*2;i++){
		if(!a[i].f){
			m-=a[i].x;
			ans++;
		}
		else{
			ans+=((int)m/a[i].x);
			cout<<ans<<endl;
			return 0;
		}
	}
	return 0;
}
/*
3 15
1 7
2 3
3 1

*/
