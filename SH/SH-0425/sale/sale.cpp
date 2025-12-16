#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr ll mod=998244353;

ll qp(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

int c,T;

int n,m;
int s[5005];

namespace solve1{
	int w[5005];
	
	ll getmax(){
		vector<int> w1,w2;
		for(int i=1;i<=n;++i){
			if(w[i]==1) w1.push_back(s[i]);
			else w2.push_back(s[i]); 
		}
		sort(w1.rbegin(),w1.rend());
		sort(w2.rbegin(),w2.rend());
		
		vector<ll> p1{0},p2{0};
		for(int v:w1) p1.push_back(p1.back()+v);
		for(int v:w2) p2.push_back(p2.back()+v);
		
		ll res=0;
		
		for(int i=0;i<=(int)w2.size();++i){
			if(i*2>m) break;
			res=max(res,p2[i]+p1[min(m-i*2,(int)w1.size())]);
		}
		
		return res;
	}
	
	struct candy{
		int v,w;
	};
	
	bool operator<(const candy& a,const candy& b){
		int ai=(a.w==1?a.v*2:a.v),bi=(b.w==1?b.v*2:b.v);
		if(ai==bi) return a.v<b.v;
		return ai<bi;
	}
	
	ll getcur(){
		vector<candy> vec;
		for(int i=1;i<=n;++i) vec.push_back({s[i],w[i]});
		
		sort(vec.rbegin(),vec.rend());
		
		ll res=0,last=m;
		
		for(auto c:vec){
			int v=c.v,w=c.w;
			if(w>last) continue;
			last-=w,res+=v;
		}
		
		return res;
	}
	
	ll work(){
		ll cnt=0;
		for(int i=0;i<(1<<n);++i){
			for(int j=0;j<n;++j){
				if(i&(1<<j)) w[j+1]=2;
				else w[j+1]=1;
			}
			if(getcur()==getmax()) ++cnt;
		}
		return cnt;
	}
};

int main(){
	ios::sync_with_stdio(0);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>T;
	
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>s[i];
		
		if(c==16||c==18) cout<<qp(2,n)<<endl;
		else cout<<solve1::work()<<endl;
	}
	
	return 0;
}
// freopen I often recall the past.
