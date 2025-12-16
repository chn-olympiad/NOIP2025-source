#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,sum=LLONG_MAX,res,ans;struct nod{int x,y;}a[100002];
bool cmp(nod x,nod y){return x.x<y.x;}
signed main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i) cin>>a[i].x>>a[i].y,sum=min(sum,a[i].x+a[i].y);
	sort(1+a,1+a+n,cmp);
	for(int i=0;i<=n;++i){
		m-=a[i].x,res=i;
		if(m<0) break;
		ans=max(ans,res+m/sum*2);
	}cout<<ans;
	return 0;
}
//freopen
/*
今年NOIP T1 这么简单？
应该是贪心，这个数据范围不可能dp
感觉分数线要到300了 
*/
