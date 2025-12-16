#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50005],pre[50005],suf[50005];
int lg2[100005];
pair<int,int> stpre[17][50005],stsuf[17][50005];
pair<int,int> qpre(int l,int r){
	if(l>r) return {-1e18,n};
	int k=lg2[r-l+1];
	return max(stpre[k][l],stpre[k][r-(1<<k)+1]);
}
pair<int,int> qsuf(int l,int r){
	if(l>r) return {-1e18,1};
	int k=lg2[r-l+1];
	return max(stsuf[k][l],stsuf[k][r-(1<<k)+1]);
}
int ret[50005];
pair<int,int> stk[50005];
int ltop,rtop;
void calc(int l,int r){
	// cout<<l<<" "<<r<<"\n";
	for(int i=1;i<=n;i++) ret[i]=-1e18;
	ltop=1,rtop=0;
	for(int i=1;i<=n;i++){
		auto v=qpre(i+l-1,min(i+r-1,n)); v.first-=pre[i-1];
		// cout<<v.first<<" "<<v.second<<"\n";
		while(ltop<=rtop&&stk[rtop].first<v.first) rtop--;
		stk[++rtop]=v;
		while(stk[ltop].second<i) ltop++;
		ret[i]=max(ret[i],stk[ltop].first);
	}
	ltop=1,rtop=0;
	for(int i=n;i>=1;i--){
		auto v=qsuf(max(1ll,i-r+1),i-l+1); v.first-=suf[i+1];
		while(ltop<=rtop&&stk[rtop].first<v.first) rtop--;
		stk[++rtop]=v;
		while(stk[ltop].second>i) ltop++;
		ret[i]=max(ret[i],stk[ltop].first);
		// cout<<stk[ltop].first<<" \n"[i==1];
	}
	// for(int i=1;i<=n;i++) cout<<ret[i]<<" \n"[i==n];
}
int rem[17][17][50005];
int pw2[18];
int ans[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	pw2[0]=1; for(int i=1;i<=17;i++) pw2[i]=pw2[i-1]*2;
	for(int i=2;i<=100000;i++) lg2[i]=lg2[i>>1]+1;
	cin>>n; for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
	for(int i=1;i<=n;i++) stpre[0][i]={pre[i],i},stsuf[0][i]={suf[i],i};
	for(int j=1;j<=16;j++) for(int i=1;i+(1<<j)-1<=n;i++) stpre[j][i]=max(stpre[j-1][i],stpre[j-1][i+(1<<(j-1))]),stsuf[j][i]=max(stsuf[j-1][i],stsuf[j-1][i+(1<<(j-1))]);
	int m=lg2[n];
	for(int i=0;i<=m;i++){
		int l=(1<<i),r=min(n,(int)(1<<(i+1))-1);
		calc(l,r);
		for(int j=1;j<=n;j++) rem[i][i][j]=ret[j];
	}
	for(int len=2;len<=m;len++){
		for(int l=0,r=len-1;r<=m;l++,r++){
			for(int j=1;j<=n;j++) rem[l][r][j]=max(rem[l][r-1][j],rem[l+1][r][j]);
		}
	}
	// exit(0);
	int q; cin>>q;
	while(q--){
		int l,r; cin>>l>>r;
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		if(lg2[l]==lg2[r]){
			calc(l,r); for(int i=1;i<=n;i++) ans[i]=max(ans[i],ret[i]);
		}
		else{
			int x=lg2[l]+1,y=lg2[r];
			calc(l,(1<<x)-1); for(int i=1;i<=n;i++) ans[i]=max(ans[i],ret[i]);
			calc(1<<y,r); for(int i=1;i<=n;i++) ans[i]=max(ans[i],ret[i]);
			if(x<y) for(int i=1;i<=n;i++) ans[i]=max(ans[i],rem[x][y-1][i]);
		}
		// for(int i=1;i<=n;i++) cout<<ans[i]<<" \n"[i==n];
		unsigned int prt=0;
		for(int i=1;i<=n;i++){
			unsigned int pans=ans[i];
			pans=pans*((unsigned int)i);
			prt^=pans;
		}
		cout<<prt<<"\n";
	}
	return 0;
}