#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100010;
struct node{
	int x,y,sum,maxx,minx;
}candy[N];
int n,m;
bool cmp1(node x,node y){
	if(x.sum!=y.sum) return x.sum<y.sum;
	return x.maxx<y.maxx;
}
bool cmp2(node x,node y){
	return x.x<y.x;
}
int find(int l,int r,int v){
	if(candy[r].x<=v) return r+1;
	while(l<r){
		int mid=(l+r)>>1;
		if(candy[mid].x>v) r=mid;
		else l=mid+1;
	}
	return l;
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>candy[i].x>>candy[i].y;
		candy[i].sum=candy[i].x+candy[i].y;
		candy[i].maxx=max(candy[i].x,candy[i].y);
		candy[i].minx=min(candy[i].x,candy[i].y);
	}
	sort(candy+1,candy+n+1,cmp1);
	sort(candy+2,candy+n+1,cmp2);
	int tot=n;
	while(tot>=3&&(candy[tot].x>=candy[1].maxx||candy[tot].x+candy[tot-1].x>=candy[1].sum)) tot--;
	if(candy[tot].x>=candy[1].maxx) tot--;
	int res=0,cnt=0;
	if(candy[1].x<candy[1].y){
		int mid=find(2,tot-1,candy[1].x)-1;
		for(int i=2;i<=mid;i++) if(res+candy[i].x<=m) res+=candy[i].x,cnt++;
		if(res+candy[1].x<=m) res+=candy[1].x,cnt++;
		for(int i=mid+1;i<tot;i++) if(res+candy[i].x<=m) res+=candy[i].x,cnt++;
		if(candy[tot].x<=candy[1].x) if(res+candy[tot].x<=m) res+=candy[tot].x,cnt++;
		m-=res;
		cnt+=m/candy[1].sum*2,m%=candy[1].sum;
		if(candy[tot].x>candy[1].x) if(candy[tot].x<=m) m-=candy[tot].x,cnt++;
		if(m>=candy[1].y) cnt++,m-=candy[1].y;
		cout<<cnt<<"\n";
	}else{
		for(int i=2;i<tot;i++) if(res+candy[i].x<=m) res+=candy[i].x,cnt++;
		if(candy[tot].x<=candy[1].y) if(res+candy[tot].x<=m) res+=candy[tot].x,cnt++;
		m-=res;
		cnt+=m/candy[1].sum*2,m%=candy[1].sum;
		if(candy[tot].x>candy[1].y) if(candy[tot].x<=m) m-=candy[tot].x,cnt++;
		if(m>=candy[1].x) cnt++,m-=candy[1].x;
		cout<<cnt<<"\n";
	}
	return 0;
}