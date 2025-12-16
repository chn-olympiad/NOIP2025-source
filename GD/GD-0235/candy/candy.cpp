#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
void file(string f){
	freopen((f+".in").data(),"r",stdin);
	freopen((f+".out").data(),"w",stdout);
}
const int maxn=1e5+10;
int n,m,mxs;
struct cn{
	int x,y;
	bool operator<(const cn&r)const{
		return x<r.x;
	}
}cs[maxn];
multiset<pair<int,int> >pri;
int sol(int m,int d){
	int ans=m/mxs*2;
	m%=mxs;
	m+=d;
	pri.clear();
	for(int i=1;i<=n;++i){
		if(m>=cs[i].x){
			m-=cs[i].x;
			++ans;
			pri.insert({-cs[i].x,i});
		}else{
			if(-pri.begin()->first>cs[i].x){
				m+=pri.begin()->first;
				m+=cs[i].x;
				int l=pri.begin()->second;
				pri.erase(pri.begin());
				pri.insert({-cs[l].x,l});
			}
		}
	}
	return ans;
}
signed main(){
	file("candy");
	cin>>n>>m;
	for(int i=1;i<=n;++i)cin>>cs[i].x>>cs[i].y;
	sort(cs+1,cs+1+n);
	mxs=LLONG_MAX;
	int mmx=LLONG_MAX,mmy=LLONG_MAX;
	for(int i=1;i<=n;++i)
	if(mxs>cs[i].x+cs[i].y){
		mxs=cs[i].x+cs[i].y;
		mmx=cs[i].x;
		mmy=cs[i].y;
	}
	int ans=0,df=0;
	for(int i=0;i<50;++i){
		if(df>=m)break;
		ans=max(ans,sol(m-df,df));
		cerr<<i<<":"<<sol(m-df,df)<<endl;
		if(i&1)df+=mmy;
		else df+=mmx;
	}
	cout<<ans;
	return 0;
}
