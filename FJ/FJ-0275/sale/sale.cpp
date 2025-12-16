#include<bits/stdc++.h>
using namespace std;
#define int long long
using ll=long long;
using pdi=pair<double,int>;
using pii=pair<int,int>;
const int N=5e3+16,M=998244353;
ll ksm(ll a,int b){
	ll res=1;
	for(;b;b>>=1){
		if(b&1)res=res*a%M;
		a=a*a%M;
	}
	return res;
}
int n,m,a[N],ans=0;
struct Node{
	int w,a,id;
	bool operator<(const Node &x)const{
		if(w!=x.w)return w>x.w;
		if(a!=x.a)return a>x.a;
		return id<x.id;
	}
};
vector<Node> q;
void dfs(int x){
	if(x==n+1){
		vector<Node> b=q;
		sort(b.begin(),b.end());
		b.push_back({0,0,n+1});
		int us=m,las1=1e9,las2=1e9,p=0;
		for(auto e:b){
			if(e.w and e.w/e.a==1){
				if(us>=2)us-=2;
				else if(!p)p=e.a;
			}else{
				if(us>=1)us--,las2=las1,las1=e.a;
			}
		}
		if((ll)las1+las2<p){
			// for(auto e:b)cout<<e.w<<" "<<e.a<<" "<<e.id<<endl;
			// 	cout<<endl;
			ans=(ans+1)%M;
		}
		return;
	}
	q.push_back({2*a[x],a[x],x});
	dfs(x+1);
	q.pop_back();
	q.push_back({a[x],a[x],x});
	dfs(x+1);
	q.pop_back();
}
int c,t;
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(c==18 or c==16){
		cout<<ksm(2,n)<<endl;
		return;
	}
	if(c==7 or c==8 or c==9 or c==14 or c==15){
		int ma=0;
		a[n+1]=0;
		for(int i=1;i<=n;i++)ma=max(ma,a[i]);
		for(int i=1;i<=n+1;i++){
			for(int j=i+1;j<=n+1;j++){
				if((ll)a[i]*2+(ll)a[j]*2>ma)ans++;
			}
		}
		cout<<(ksm(2,n)-ans+M)%M<<endl;
		return;
	}
	q.clear();ans=0;
	dfs(1);
	cout<<(ksm(2,n)-ans+M)%M<<endl;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(;t;t--)solve();
	return 0;
}