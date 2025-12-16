#include<bits/stdc++.h>
using namespace std;
namespace zzy{
	const int maxn=1e4+10;
	const int mod=998244353;
	int cid,T,ans;
	int n,lim;
	inline int add(int x,int y){return x+y>=mod?x+y-mod:x+y;}
	inline int sub(int x,int y){return x-y<0?x-y+mod:x-y;}
	struct node{
		int val,id;
		bool operator < (const node &it)const{
			if(val!=it.val)return val>it.val;
			else return id<it.id;
		}
	}s[maxn];
	int p[maxn];
	int C[maxn][maxn],pw2[maxn],sumpw2[maxn];
	void init(int n){
		for(int i=0;i<=n;i++){
			C[i][0]=C[i][i]=1;
			for(int j=1;j<=i-1;j++)C[i][j]=add(C[i-1][j-1],C[i-1][j]);
		}
		pw2[0]=sumpw2[0]=1;
		for(int i=1;i<=n;i++)pw2[i]=2ll*pw2[i-1]%mod,sumpw2[i]=add(sumpw2[i-1],pw2[i]);
	}
	int main(){
		cin>>cid>>T;
		init(5000);
		while(T--){
			cin>>n>>lim;
			for(int i=1;i<=n;i++)cin>>s[i].val,s[i].id=i;
			sort(s+1,s+n+1);
			for(int i=1;i<=n;i++){
				p[i]=p[i-1];
				while(p[i]+1<=n&&s[p[i]+1].val*2>s[i].val)p[i]++;
			}
			ans=0;
			for(int i=1;i<=n;i++){
				int p2=p[i]+1,p3=n+1;
				for(int p1=i+1;p1<=p[i];p1++){
					while(p2-1>i&&s[p1].val+s[p2-1].val<s[i].val)p2--;
					while(p3-1>p[i]&&s[p1].val+s[p3-1].val<s[i].val)p3--;
					int sum=0;
					if(lim-i-1>=0){
						sum=1ll*C[p1-2][lim-i-1]*add(1ll*pw2[n-p[i]]*(p[i]-p2+1)%mod,((p3>n?0:sumpw2[n-p3])+(s[p1].val<s[i].val)))%mod;
						ans=add(ans,sum);
					}
				}
			}
			cout<<sub(pw2[n],ans)<<'\n';
		}

		return 0;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	zzy::main();
	return 0;
}
