#include<iostream>
#include<cstdio>
#include<cstring>
#include<vector>
#include<algorithm>
#include<queue>
#define int long long
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n;
ll m;
struct node{
	int x,y,id,id2;
}a[N],b[N];
bool cmp(node a,node b){
	if(a.x==b.x)return a.y<b.y;
	return a.x<b.x;
}
bool cmp2(node a,node b){
	if(a.x+a.y==b.x+b.y)return a.x<b.x;
	return a.x+a.y<b.x+b.y;
}
struct poi{
	int id,x;
	bool operator<(poi a)const{
		return x<a.x;
	}
};
priority_queue<poi>q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	int pos=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;a[i].id=i;
		if(!pos||a[pos].x+a[pos].y>a[i].x+a[i].y||(a[pos].x+a[pos].y==a[i].x+a[i].y&&a[i].x>a[pos].x))pos=i;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)if(a[i].id==pos){
		pos=i;
		break;
	}
	ll ans=2*(m/(a[pos].x+a[pos].y)),sum=0,Sum=0;
	for(int i=1;i<=n;i++){
		sum++;Sum+=a[i].x;
		if(Sum>m)break;
//		cout<<Sum<<": "<<" "<<m-Sum<<" "<<sum+2*((m-Sum)/(a[pos].x+a[pos].y))<<"\n";
		ans=max(ans,sum+2*((m-Sum)/(a[pos].x+a[pos].y)));
	}
	cout<<ans;
	return 0;
}
