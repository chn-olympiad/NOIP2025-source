#include<bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
typedef std::pair<int,int> pii;
inline void rd(){}
template<typename T,typename ...U>
inline void rd(T &x,U &...args){
	T f=1;x=0;int ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=x*10+ch-48,ch=getchar();
	x*=f;rd(args...);
}
const int N=5e4+5;
const ll INF=1e18;
int n,q,a[N],L[N],R[N];
int flagA=1;
ll s[N];
namespace Sub1{
	ll f[N];
	std::vector<ll> g[N];
	inline void Solve(){
		std::vector<int> vec;
		vec.push_back(1);
		for(int i=1;i<=q;i++){
			vec.push_back(L[i]);
			vec.push_back(R[i]+1);
		}
		std::sort(vec.begin(),vec.end());
		vec.erase(std::unique(vec.begin(),vec.end()),vec.end());
		int len=(int)vec.size();
		
		for(int i=0;i<len;i++)g[i].resize(n+3);
		
		auto Solve=[&](int len){
			std::deque<int> q;
			auto Calc=[&](int l){
				return s[l+len-1]-s[l-1];
			};
			for(int i=1;i<=n;i++){
				if(q.size()&&q.front()<=i-len)q.pop_front();
				if(i+len-1<=n){
					while(!q.empty()&&Calc(q.back())<=Calc(i))q.pop_back();
					q.push_back(i);
				}
				f[i]=Calc(q.front());
//				printf("%d %d %lld\n",len,i,f[len][i]);
			}
		};
		
		for(int j=0;j<len-1;j++){
			for(int i=1;i<=n;i++)g[j][i]=-INF;
			for(int k=vec[j];k<vec[j+1];k++){
				Solve(k);
				for(int i=1;i<=n;i++)g[j][i]=std::max(g[j][i],f[i]);
			}
		}
		
		for(int i=1;i<=q;i++){
			int Lp=std::lower_bound(vec.begin(),vec.end(),L[i])-vec.begin();
			int Rp=std::lower_bound(vec.begin(),vec.end(),R[i]+1)-vec.begin();
			ull ans=0;
			for(int j=1;j<=n;j++){
				ll res=-INF;
				for(int k=Lp;k<Rp;k++){
					res=std::max(res,g[k][j]);
				}
				ans^=(ull(j*res));
			}
			printf("%llu\n",ans);
		}
	}
}
namespace SubA{
	ll f[N];
	inline void Solve(){
		auto Solve=[&](int len){
			std::deque<int> q;
			auto Calc=[&](int l){
				return s[l+len-1]-s[l-1];
			};
			for(int i=1;i<=n;i++){
				if(q.size()&&q.front()<=i-len)q.pop_front();
				if(i+len-1<=n){
					while(!q.empty()&&Calc(q.back())<=Calc(i))q.pop_back();
					q.push_back(i);
				}
				f[i]=Calc(q.front());
			}
		};
		for(int i=1;i<=q;i++){
			Solve(L[i]);
			ull ans=0;
			for(int j=1;j<=n;j++)ans^=(ull(j*f[j]));
			printf("%llu\n",ans);
		}
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	rd(n);
	for(int i=1;i<=n;i++)rd(a[i]),s[i]=s[i-1]+a[i];
	rd(q);
	for(int i=1;i<=q;i++)rd(L[i],R[i]);
	for(int i=1;i<=q;i++){
		flagA&=(L[i]==R[i]);
	}
	if(flagA)SubA::Solve();
	else Sub1::Solve();
	return 0;
}

