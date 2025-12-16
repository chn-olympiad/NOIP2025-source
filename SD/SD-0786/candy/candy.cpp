//!noip@Nov29,2025:dream 
#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int maxN=1e5+10,INF=LONG_LONG_MAX;
int ans,n,m,mn=INF,t,vis[maxN],sb;
struct node{int x,y,id;}a[maxN],b[maxN];
bool cmp1(node a,node b){return a.x<b.x;}
bool cmp(int x,int y){return x<y;}
vector<int> v;
void f(){
	int w=0,sum=0;
	for(int i=1;i<=n;i++){
		if(a[i].x>sb) break;
		if(a[i].id==t) continue;
		vis[i]=1;
		w+=a[i].x;
		if(w>m){
			ans=sum;
			return;
		}
		//cout<<a[i].x<<endl;
		sum++;
	} 
	ans=sum;
	m-=w;
	int t=m/mn;
	ans+=t*2;
	m-=t*mn;
	//cout<<ans<<' '<<m<<endl;
	for(int i=1;i<=n;i++){
		if(vis[i]) v.push_back(a[i].y);
		else{
			//cout<<a[i].x<<endl;
			v.push_back(a[i].x);
		} 	
	}
	sort(v.begin(),v.end(),cmp);
	for(auto e:v){
		m-=e;
		//cout<<e<<endl;
		if(m<0) break;
		ans++;
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y,a[i].id=i;
		if(a[i].x+a[i].y<mn)
			mn=a[i].x+a[i].y,t=i;
	}
	sb=mn/2;
	sort(a+1,a+n+1,cmp1);
	//cout<<sb<<endl;
	f();
	cout<<ans;
	return 0;
}
//我曹了，这尼玛啥啊
//那还活啥啊 
//打完找个楼跳了
