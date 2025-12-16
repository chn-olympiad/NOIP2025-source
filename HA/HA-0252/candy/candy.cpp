#include<bits/stdc++.h>
#define int long long
#define inf 1e18
#define Pair pair<int,int>
#define w first
#define id second
using namespace std;
const int N=1e5+10;
int x[N],y[N];
bool check(int i,int t){
	if(t==-1) return 1;
	if(x[i]+y[i]<x[t]+y[t]) return 1;
	if(x[i]+y[i]==x[t]+y[t]&&x[i]>x[t]) return 1;
	return 0;
}
int qh[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
	int t=-1;
	for(int i=1;i<=n;i++){
		if(check(i,t)) t=i;
	}
	
	vector<int> q;q.push_back(-1);
	for(int i=1;i<=n;i++) q.push_back(x[i]);
	sort(q.begin(),q.end());
	for(int i=1;i<q.size();i++) qh[i]=qh[i-1]+q[i];
	
	int ans=0;
	for(int i=0;i<q.size();i++){
		int yu=m-qh[i];
		if(yu<0) break;
		int res=i;
		res+=yu/(x[t]+y[t])*2;
		yu%=x[t]+y[t];
		//if(yu>=x[t]) res++;
		ans=max(ans,res);
	}
	cout<<ans<<"\n";
	return 0;
} 
