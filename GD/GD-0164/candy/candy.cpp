#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;

const int N = 2e5+10;
int n,m,a[N];
int tmp[N],idx,tag[N];
struct node{
	int x,y,id;
}no[N],no2[N],ori[N];
inline bool cmp(node x,node y){
	return x.x+x.y<y.x+y.y;
}
inline bool cmp2(node x,node y){
	return x.x<y.x;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>no[i].x>>no[i].y;
		no[i].id = i;
		no2[i] = no[i];
		ori[i] = no[i];
	}
	sort(no+1,no+n+1,cmp);
	int num = no[1].x+no[1].y;
	sort(no2+1,no2+n+1,cmp2);
	int ans = 0;
	int pre = 0;
	ans = (m/num)*2;
	for(int i=1;i<=n;i++){
		pre += no2[i].x;
		if(pre>m) break;
		ans = max(ans,((m-pre)/num)*2+i);
	}
	cout<<ans;
	
	return 0;
}
