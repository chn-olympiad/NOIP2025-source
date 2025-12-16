#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int MAXN=1e5+5;
int C,T,n,m,a[MAXN];
int ans=0;
struct node{
	int preval,nowval,id;
	double m;
	node(){ }
	node(int p,int n,int idd){
		preval=p;
		nowval=n;
		id=idd;
		m=preval*1.0/nowval;
	}
	bool operator <(const node&t){
		return m>t.m||(m==t.m&&preval>t.preval)||(m==t.m&&preval==t.preval&&id<t.id);
	}
};
inline int getval(bool flag){
	return (flag==true?1:2);
}
int buy_max=0;
/*void dfs2(vector<bool>f,vector<bool>buy,int pos){
	if(pos>n) {
		int tot=0,sum=0;
		for(int i=1;i<=n;i++) {
			if(buy[i]) tot+=getval(f[i]),sum+=a[i];
		}
		if(tot<=m) {
			buy_max=max(buy_max,sum);
		}
		return ;
	}
	buy[pos]=1;
	dfs2(f,buy,pos+1);
	buy[pos]=0;
	dfs2(f,buy,pos+1);
}*/
void dfs2(vector<bool>f,int tot,int sum,int pos){
	if(tot>m) return;
	if(pos>n) {
		buy_max=max(buy_max,sum);
		return ;
	}
	dfs2(f,tot+getval(f[pos]),sum+a[pos],pos+1);
	dfs2(f,tot,sum,pos+1);
}
void dfs(vector<bool>f,int pos){
	if(pos>n) {
		vector<node>op(0);
		for(int i=1;i<=n;i++)
			op.push_back(node(a[i],getval(f[i]),i));
		sort(op.begin(),op.end());
		int ww=m,tot=0;
		for(int i=0;i<(int)op.size();i++){
			if(ww>=op[i].nowval){
				ww-=op[i].nowval;
				tot+=op[i].preval;
			}
		}
		buy_max=0;
		dfs2(f,0,0,1);
		if(tot==buy_max)
			ans++;
		return;
	}
	f[pos]=true;  dfs(f,pos+1);
	f[pos]=false; dfs(f,pos+1);
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--) {
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		vector<bool>f(n+1);
		for(int i=1;i<=n;i++)
			f[i]=false;
		dfs(f,1);
		cout<<ans<<"\n";
	}
	return 0;
}
