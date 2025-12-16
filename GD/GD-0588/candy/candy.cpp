#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define For(i,l,r) for(int i=l;i<=r;i++)
#define mp make_pair
#define fi first
#define se second
#define pb push_back
#define pii pair<ll,ll>
priority_queue<ll,vector<ll>,greater<ll> >q;
int n;
const int N=1e5+10;
ll x[N],y[N];
ll m,ans,mn=1e18,pos;
bool vis[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	For(i,1,n)cin>>x[i]>>y[i];
	For(i,1,n){
		if(x[i]+y[i]<mn)pos=i;
		if(x[i]+y[i]==mn){
			if(x[i]<x[pos])pos=i;
		}
		mn=min(mn,x[i]+y[i]);
	}
	int yy=y[pos];
	if(m>x[pos]){
		m-=x[pos];ans++;
	}
	For(i,1,n){
		if(i==pos)continue;
		if(x[i]<=yy){
			if(m>x[i]){
				m-=x[i];
				ans++;
				vis[i]=1;
			}
		}
	}
	int num=m/mn;m=m%mn;
	num*=2;ans+=num;
	For(i,1,n){
		if(i==pos||vis[i]==1)q.push(y[i]);
		else q.push(x[i]);
	}
	while(!q.empty()){
		int tmp=q.top();q.pop();
		if(tmp>m)break;
		m-=tmp;
		ans++;
	}
	cout<<ans;
	return 0;
}
//2 10
//4 1
//3 3

//3 15
//1 7
//2 3
//3 1

//#include<bits/stdc++.h>
//using namespace std;
//#define ll long long
//#define For(i,l,r) for(int i=l;i<=r;i++)
//#define mp make_pair
//#define fi first
//#define se second
//#define pb push_back
//#define pii pair<ll,ll>
//priority_queue<ll,vector<ll>,greater<ll> >q;
//int n;
//const int N=1e5+10;
//ll x[N],y[N];
//ll m,ans,mn=1e18,pos;
//int main(){
//	freopen("candy.in","r",stdin);
//	freopen("candy.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);cout.tie(0);
//	cin>>n>>m;
//	For(i,1,n)cin>>x[i]>>y[i];
//	For(i,1,n){
//		if(x[i]+y[i]<mn)pos=i;
//		mn=min(mn,x[i]+y[i]);
////		q.push(mp(x[i]+y[i],x[i]));//type 1
//	}
//	int num=m/mn-1;m=m-mn*num;
//	num*=2;ans=num;m-=x[pos];ans++;
//	For(i,1,n){
//		if(i==pos)q.push(y[i]);
//		q.push(x[i]);
//	}
//	while(!q.empty()){
//		int tmp=q.top();q.pop();
//		if(tmp>m)break;
//		m-=tmp;
//		ans++;
//	}
//	cout<<ans;
//	return 0;
//}
////2 10
////4 1
////3 3
//
////3 15
////1 7
////2 3
////3 1
