#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e6+10;
const int INF=1e10;
//priority_queue<int> p;
//vector<int> s;
struct node{
	int num,vis;
};
int n,m;
int x,y;
int a[N];
int cnt=INF;
int id;
int ans=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	m*=2;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x,&y);
		x*=2,y*=2;
		cnt=min(cnt,(x+y)/2);
		a[i]=x; 
	}
	sort(a+1,a+1+n);
	while(id+1<=n&&a[id+1]<=cnt&&m>=a[id+1]){
		ans++;
		id++;
		m-=a[id];
	}
	cnt*=2;
	int k=m/cnt;
	ans+=k*2;
	m-=k*cnt;
	if(a[id]+m>=cnt) ans++;
	cout<<ans;	
	return 0;
}
