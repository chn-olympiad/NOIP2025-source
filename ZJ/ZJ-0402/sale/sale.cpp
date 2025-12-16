#include <bits/stdc++.h>
using namespace std;

namespace quick_io{
	template <typename T>
	void input(T &x){
		x=0;
		bool f=0;
		char ch=' ';
		while(ch<'0'||ch>'9'){
			if(ch=='-') f=1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
		if(f) x=-x;
	}

	template <typename T>
	void print(T x){
		if(x<0) putchar('-'),x=-x;
		if(x>9) print(x/10);
		putchar(x%10+'0');
	}
}
using namespace quick_io;

#define int long long

const int N=5e3+10;
const int M=2*N;
const int mod=998244353;

namespace baoli{
	int n,m;
	int a[N];
	
	struct Node{
		int a,w;
	};
	
	vector<Node> v;
	
	bool cmp(Node A,Node B){
		if(A.a*B.w!=A.w*B.a) return A.a*B.w>A.w*B.a;
		else return A.a>B.a;
	}
	
	int f[N];
	int ans;
	void dfs(int pos){
		if(pos==n+1){
			for(int i=1;i<=m;i++) f[i]=0;
			vector<Node> vec=v;
			sort(vec.begin(),vec.end(),cmp);
			for(auto x:vec)
				for(int i=m;i>=x.w;i--)
					f[i]=max(f[i],f[i-x.w]+x.a);
			int t=0;
			int now=m;
			for(auto x:vec)
				if(now>=x.w)
					now-=x.w,t+=x.a;
			if(f[m]==t) ans++;
	//		if(f[m]==t) puts("Yes");
	//		else puts("No");
	//		cout<<f[m]<<" "<<t<<endl;
			return;
		}
		v.push_back({a[pos],1});
		dfs(pos+1);
		v.pop_back();
		v.push_back({a[pos],2});
		dfs(pos+1);
		v.pop_back();
	}
	
	void solve(){
		input(n);
		input(m);
		for(int i=1;i<=n;i++) input(a[i]);
		ans=0;
		dfs(1);
		print(ans);
		putchar('\n');
	}
}

namespace C18{
	int n,m;
	int a[N];
	
	int quickmi(int a,int b,int p){
		int res=1;
//		cout<<a<<" "<<b<<" ";
		for(;b;b>>=1,a=a*a%p) if(b&1) res=res*a%p;
//		cout<<res<<endl;
		return res;
	}
	
	void solve(){
		input(n);
		input(m);
		for(int i=1;i<=n;i++) input(a[i]);
		print(quickmi(2,n,mod));
		putchar('\n');
	}
	
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	input(C);
	input(T);
	if(C<=5) while(T--) baoli::solve();
	else if(C==18) while(T--) C18::solve();
}

