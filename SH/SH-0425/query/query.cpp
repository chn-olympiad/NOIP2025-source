#include<bits/stdc++.h>
using namespace std;
typedef long long ll; 
typedef unsigned long long ull; 

int n,q;
ll s[50005];

ll pre[50005];

namespace solve1{
	int f[3005][3005];
	
	void init(){
		for(int j=1;j<=n;++j){
			deque<int> q;
			for(int r=j;r<=n;++r){
				int l=r-j+1;
				int v=pre[r]-pre[l-1];
				while(q.size()&&q.front()<r-j+1) q.pop_front();
				while(q.size()&&(pre[q.back()]-pre[q.back()-j])<=v) q.pop_back();
				q.push_back(r);
				f[r-j+1][j]=pre[q.front()]-pre[q.front()-j];
			}
			for(int l=n-j+2;l<=n;++l){
				while(q.size()&&q.front()<l) q.pop_front();
				f[l][j]=pre[q.front()]-pre[q.front()-j];
			}
		}
	}
	
	int lg2[3005];
	
	int st[3005][3005][12];
	
	void build(){
		for(int i=1;i<=n;++i){
			for(int j=1;j<=n;++j){
				st[i][j][0]=f[i][j];
			}
		}
		
		for(int i=1;i<=n;++i){
			for(int k=1;k<12;++k){
				for(int j=1;j<=n;++j){
					int ne=j+(1<<(k-1));
					if(ne>n) st[i][j][k]=st[i][j][k-1];
					else st[i][j][k]=max(st[i][j][k-1],st[i][ne][k-1]);
				}
			}
		}
		
		for(int i=2;i<=n;++i) lg2[i]=lg2[i/2]+1;
	}
	
	int query(int i,int l,int r){
		int step=lg2[r-l+1];
		return max(st[i][l][step],st[i][r-(1<<step)+1][step]);
	}
};

namespace solve2{
	ll f[50005][35];
	
	int ma;
	
	void init(){
		for(int j=1;j<=ma;++j){
			deque<int> q;
			for(int r=j;r<=n;++r){
				int l=r-j+1;
				ll v=pre[r]-pre[l-1];
				while(q.size()&&q.front()<r-j+1) q.pop_front();
				while(q.size()&&(pre[q.back()]-pre[q.back()-j])<=v) q.pop_back();
				q.push_back(r);
				f[r-j+1][j]=pre[q.front()]-pre[q.front()-j];
			}
			for(int l=n-j+2;l<=n;++l){
				while(q.size()&&q.front()<l) q.pop_front();
				f[l][j]=pre[q.front()]-pre[q.front()-j];
			}
		}
	}
	
	ll lg2[50005];
	
	ll st[50005][35][6];
	
	void build(){
		for(int i=1;i<=n;++i){
			for(int j=1;j<=ma;++j){
				st[i][j][0]=f[i][j];
			}
		}
		
		for(int i=1;i<=n;++i){
			for(int k=1;k<6;++k){
				for(int j=1;j<=ma;++j){
					int ne=j+(1<<(k-1));
					if(ne>n) st[i][j][k]=st[i][j][k-1];
					else st[i][j][k]=max(st[i][j][k-1],st[i][ne][k-1]);
				}
			}
		}
		
		for(int i=2;i<=n;++i) lg2[i]=lg2[i/2]+1;
	}
	
	int query(int i,int l,int r){
		int step=lg2[r-l+1];
		return max(st[i][l][step],st[i][r-(1<<step)+1][step]);
	}
};

int main(){
	ios::sync_with_stdio(0);
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	for(int i=1;i<=n;++i) cin>>s[i];
	
	for(int i=1;i<=n;++i) pre[i]=pre[i-1]+s[i];
	
	if(n<=3000){
		solve1::init();
		solve1::build();
	}
	
	solve2::ma=min(n,32);
	solve2::init();
	solve2::build();
	
	cin>>q; 
	
	while(q--){
		int l,r;
		cin>>l>>r;
		
		ull ans=0;
		
		if(r<=32){
			for(int i=1;i<=n;++i){
				ans^=(ull)i*solve2::query(i,l,r);
			}
		}
		else{
			for(int i=1;i<=n;++i){
				ans^=(ull)i*solve1::query(i,l,r);
			}
		}
		
		cout<<ans<<endl;
	}
	
	return 0;
}
// Ma, zhe dao hei ti ka le wo san tian!
// Fang jian li chuan lai shuai bi de sheng yin.
