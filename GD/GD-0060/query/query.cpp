#include<bits/stdc++.h>
using namespace std;
#define MAXN 3005
long long n,q,a[MAXN],ans[MAXN];
long long ans1[MAXN][MAXN];
struct rg{
	int l,r;
	long long v;
};
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i)cin>>a[i],a[i]+=a[i-1];
	memset(ans1,-0x3f,sizeof(ans1));
	vector<rg>t;
	for(int i=1;i<=n;++i){
		t.clear();
		t.emplace_back(rg{1,i,a[i]});
		for(int j=i+1;j<=n;++j){
			rg tmp=rg{j-i+1,j,a[j]-a[j-i]};
			while(t.back().r>=tmp.l&&t.back().v<=tmp.v){
				if(t.back().l>=tmp.l)t.pop_back();
				else{
					t.back().r=tmp.l-1;
				}
			}
			if(t.back().v>tmp.v)tmp.l=t.back().r+1;
			t.emplace_back(tmp);
		}
		for(auto it:t){
			for(int j=it.l;j<=it.r;++j)ans1[j][i]=it.v;
		}
	}
	cin>>q;
	int l,r;
	while(q--){
		cin>>l>>r;
		unsigned long long o=0;
		long long t;
		for(int i=1;i<=n;++i){
			t=LLONG_MIN;
			for(int j=l;j<=r;++j)t=max(t,ans1[i][j]);
			o^=i*t;
		}
		cout<<o<<'\n';
	}
} 
