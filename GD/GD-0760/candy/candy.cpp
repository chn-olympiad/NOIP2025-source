#include<bits/stdc++.h>
using namespace std;
#define int long long
//#define fst first
//#define scd second

#define L(i,a,b) for(int i=(a);i<=(b);++i)
#define R(i,b,a) for(int i=(b);i>=(a);--i)

const int N=1e5+10;

struct Node{
	int x,y;
}zong[N],fir[N];
int n,m;
bool cmp1(Node a,Node b){
	return a.x+a.y<b.x+b.y;
}
bool cmp2(Node a,Node b){
	return a.x<b.x;
}

void __main(){
	cin>>n>>m;
	L(i,1,n){
		int x,y;
		cin>>x>>y;
		zong[i]={x,y};
		fir[i]={x,y};
	}
	sort(zong+1,zong+1+n,cmp1);
	sort(fir+1,fir+1+n,cmp2);
	int mn=zong[1].x+zong[1].y,pre=0,cnt=0,tag;
	for(int i=1;i<=n;i+=2){
		int cur=fir[i].x+fir[i+1].x;
		if(cur<=mn){
			cnt+=2;
			pre+=cur;
			tag=cnt;
		}else break;
	}
	int rst=m-pre-(m-pre)/mn*mn;
	int ans=cnt+(m-pre)/mn*2;
//	cerr<<mn<<'\n';
//	cerr<<rst<<'\n';
//	cerr<<tag<<'\n';
//	cerr<<'\n'; 
//	L(i,1,n){
//		cerr<<fir[i].x<<'\n';
//	}
	if(tag<=n&&rst>=fir[tag].x) ++ans;
	cout<<ans;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int _=1;
//	cin>>_;
	while(_--) __main();
	return 0;
} 
