#include<bits/stdc++.h>
#define int long long
#define inl inline
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define fp(s) string sssss=s;freopen((sssss+".in").c_str(),"r",stdin);freopen((sssss+".out").c_str(),"w",stdout);
#define INF 1e16
#define rep(i,x,y) for(int i=x;i<=(y);++i)
using namespace std;
const int N=1e5+5;
int a[N],b[N];
priority_queue<int>pq;
signed main(){
	fp("candy");
	fst;
	int n,m,mn=INF,ans=0,sum=0;
	cin>>n>>m;
	rep(i,1,n) cin>>a[i]>>b[i];
	rep(i,1,n) mn=min(mn,a[i]+b[i]);
	rep(i,1,n){
		sum+=a[i];
		pq.push(a[i]);
	}
	if(m>=sum) ans=max(ans,(int)pq.size()+((m-sum)/mn<<1));
	while(!pq.empty()){
		sum-=pq.top();
		pq.pop();
		if(m>=sum) ans=max(ans,(int)pq.size()+((m-sum)/mn<<1));
	}
	cout<<ans<<endl;
	return 0;
} 
