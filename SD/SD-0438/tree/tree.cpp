//tree
//11µã27·Ö --  
//crx
#include<bits/stdc++.h>
#define ll long long
#define ls (k<<1)
#define rs (ls|1)
#define max(a,b) (a>b?a:b)
#define min(a,b) (a<b?a:b)
using namespace std;

ll inline read(){
	ll x=0,f=1;char c=getchar();
	while(c<'0' || c>'9'){if(c == '-')f=-1;c=getchar();}
	while(c>='0' && c<='9'){x = x*10+c-'0';c=getchar();}
	return x*f;
}

vector <ll> jd[8010];
ll t,n,m,p[8010],qz[8010],ans;

void dfs(ll xb,ll num){
	if(jd[xb].size() == 0){
		qz[xb] = num;
		if(num == 0){
			ans+=1;
		}
//	cout<<xb<<' '<<qz[xb]<<'\n';///
//	cout<<ans<<'\n';///
		return ;
	}
	ll cnt=0;
	for(int i=0;i<jd[xb].size();i++){
		dfs(jd[xb][i],cnt);
		if(jd[jd[xb][i]].size() == 0)cnt++;
		qz[xb] = max(qz[jd[xb][i]]+1,qz[xb]);
	}
//	cout<<xb<<' '<<qz[xb]<<'\n';///
	ans += qz[xb]+1;
//	cout<<ans<<'\n';///
	return ;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	cin>>t;
	while(t -- ){
		for(int i=1;i<=n;i++)jd[i].clear();
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			jd[p[i]].push_back(i);
//			cout<<jd[p[i]].size()<<'\n';
		}
		for(int i=1;i<=n;i++){
//			cout<<i<<" : ";
//			for(int j=0;j<jd[i].size();j++){
//				cout<<jd[i][j]<<' ';
//			}
//			cout<<'\n';
		}
		dfs(1,0);
		cout<<ans<<'\n';
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}

