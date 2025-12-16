#include<bits/stdc++.h>
#define F(i,a,b) for(int i=a;i<=b;i++)
#define UF(i,a,b) for(int i=a;i>=b;i--)
#define look_memory cerr<<abs(&M2-&M1)/1024.0/1024<<'\n'
#define look_time cerr<<(clock()-Time)*1.0/CLOCKS_PER_SEC<<'\n'
#define LL long long
using namespace std;
bool M1;
const int N=1e5+100;
struct node{
	LL x,y;
}a[N];
int n;
LL m,res;
bool cmp(node x1,node x2){
	return x1.x<x2.x;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	LL mn=a[1].x+a[1].y,pos=1;
	for(int i=2;i<=n;i++){
		if(a[i].x+a[i].y<mn){
			mn=a[i].x+a[i].y;
			pos=i;
		}else if(a[i].x+a[i].y==mn){
			if(a[i].x<a[pos].x) pos=i;
		}
	}/*
	for(int i=1;i<=n;i++){
		if(a[i].x<=a[pos].x){
			cout<<a[i].x<<'\n';
		}
	}
	cout<<'\n';*/
	int i=1;
	while(i<=n&&a[i].x+a[i+1].x<=mn){
		res+=2;
		m-=(a[i].x+a[i+1].x);
		i+=2;
	}/*
	cout<<a[pos].x<<'\n';
	cout<<mn<<'\n';
	cout<<res<<'\n';*/
	res+=(m/mn)*2;
	m=m%mn;
	if(m>=a[pos].x) res+=1;
	cout<<res<<'\n';
}
bool M2;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int Time=clock();
	int T=1;
//  cin>>T;
	while(T--){
		solve();
	}
	//look_memory;
	//look_time;
	return 0;
}
