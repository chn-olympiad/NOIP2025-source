#include <bits/stdc++.h>
using namespace std;

namespace FastIO { //注意 read 返回的正负号和类型！注意是否可以使用 fread！
	#define IOSIZE 1000000
	char ibuf[IOSIZE]; char *p1=ibuf,*p2=ibuf;
	#define getchar() ((p1==p2)&&(p2=(p1=ibuf)+fread(ibuf,1,IOSIZE,stdin),p1==p2)?EOF:(*p1++))
	inline int read() {
		int ans=0; char ch='l';
		while(ch<'0'||ch>'9') ch=getchar();
		while(ch>='0'&&ch<='9') ans=(ans<<3)+(ans<<1)+ch-'0',ch=getchar();
		return ans;
	}
}
using namespace FastIO;

namespace Cherry {
	#define Add(x,y) (x+y<mod?x+y:x+y-mod)
	#define Del(x,y) (x<y?x-y+mod:x-y)
	const int N=5010;
	const long long mod=998244353;
	int Case,T,n,m,ans;
	int a[N];
	
	namespace Q1 {
		int b[N],pre[3],lst[3],cnt[3];
		struct stu {
			int x,w,a;
		}p[N];
		bool cmp(stu a,stu b) { return a.x>b.x||(a.x==b.x&&a.w>b.w); }
		void dfs(int x) {
			if(x==n+1) {
				int now=m;
				for(int i=1;i<=n;i++) {
					if(b[i]==1) p[i]=stu{2*a[i],1,a[i]};
					else p[i]=stu{a[i],2,a[i]};
				}
				sort(p+1,p+1+n,cmp);
				pre[1]=pre[2]=lst[1]=lst[2]=cnt[1]=cnt[2]=0;
				for(int i=1;i<=n;i++) {
					if(now>=p[i].w) {
						now-=p[i].w;
						pre[p[i].w]=lst[p[i].w],lst[p[i].w]=i,cnt[p[i].w]++;
					}
				}
				for(int i=lst[2]+1;i<=n;i++) {
					if(p[i].w==2) { //第一个没有被选择的 2 
						if(lst[1]>i&&lst[1]>i&&pre[1]&&pre[1]<i) {
							if(p[pre[1]].a+p[lst[1]].a<p[i].a) {
//								cout<<i<<endl;
//								for(int j=1;j<=n;j++) cout<<p[j].a<<" "<<p[j].w<<endl;
//								cout<<endl;
								return;
							}
						}
						if((cnt[1]&1)!=(m&1)&&lst[1]&&lst[1]<i) {
							if(p[lst[1]].a<p[i].a) {
//								cout<<i<<endl;
//								for(int j=1;j<=n;j++) cout<<p[j].a<<" "<<p[j].w<<endl;
//								cout<<endl;
								return;
							}
						}
						break;
					}
				}
				ans++;
				return;
			}
			b[x]=1,dfs(x+1);
			b[x]=2,dfs(x+1);
		}
		void solve() { dfs(1); }
	}
	
	namespace Q2 {
		void solve() {
			ans=1;
			for(int i=1;i<=n;i++) ans=1ll*ans*i%mod;
		}
	}
	
	namespace Q3 {
		int suf[N],C[N][N];
		void solve() {
			ans=1;
			for(int i=1;i<=n;i++) ans=1ll*ans*2%mod;
			C[0][0]=1;
			for(int i=1;i<=n;i++) {
				C[i][0]=1;
				for(int j=1;j<=i;j++) C[i][j]=Add(C[i-1][j],C[i-1][j-1]);
			}
			suf[n]=n;
			for(int i=n-1;i>=1;i--) {
				if(a[i]!=a[i+1]) suf[i]=i;
				else suf[i]=i+1;
			}
			for(int i=1;i<=n;i++) {
				for(int j=1;j<=n-i;j++) {
					int k=j+2*i-m-1;
					if(k<0||k>=i) continue;
					int x=1ll*Del(C[n-i][j],C[suf[i]-i][j])*C[i-1][k]%mod;
					ans=Del(ans,x);
				}
			}
		}
	}
	
	namespace Q4 {
		int suf[N],C[N][N];
		void solve() {
			ans=1;
			for(int i=1;i<=n;i++) ans=1ll*ans*2%mod;
			C[0][0]=1;
			for(int i=1;i<=n;i++) {
				C[i][0]=1;
				for(int j=1;j<=i;j++) C[i][j]=Add(C[i-1][j],C[i-1][j-1]);
			}
			suf[n]=n;
			for(int i=n-1;i>=1;i--) {
				if(a[i]!=a[i+1]) suf[i]=i;
				else suf[i]=i+1;
			}
			for(int i=1;i<=n;i++) {
				int cnt=0;
				for(int j=i+1;j<=n;j++) if(2*a[j]>a[i]) cnt++;
				for(int j=1;j<=cnt;j++) {
					int k=j+2*i-m-1;
					if(k<0||k>=i) continue;
					int x=1ll*Del(C[cnt][j],C[suf[i]-i][j])*C[i-1][k]%mod;
					ans=Del(ans,x);
				}
			}
			for(int i=1;i<=n;i++) {
				int cnt=0;
				for(int j=i+1;j<=n;j++) if(2*a[j]>a[i]) cnt++;
				for(int j=2;j<=min(n-i,cnt+1);j++) {
					int k=j+2*i-m-2;
					if(k<0||k>=i) continue;
					for(int p=i+1;p<=i+cnt;p++) {
						for(int q=i+cnt+1;q<=n;q++) {
							if(a[p]+a[q]<a[i]) {
								int x=1ll*C[p-i-1][j-2]*C[i-1][k]%mod;
								ans=Del(ans,x);
							}
						}
					}
//					int x=1ll*Del(C[cnt][j-1],C[suf[i]-i][j-1])*(n-i-cnt)%mod*C[i-1][k]%mod;
//					cout<<"? "<<i<<" "<<j<<" "<<k<<" "<<x<<endl;
//					ans=Del(ans,x);
				}
			}
		}
	}
	
	int main() {
		Case=read(),T=read();
		while(T--) {
			n=read(),m=read();
			for(int i=1;i<=n;i++) a[i]=read();
			sort(a+1,a+1+n,greater<int>());
			ans=0;
			if(n<=10) Q1::solve();
			else if(Case==18) Q2::solve();
			else if((Case>=10&&Case<=12)||Case==19||Case==20) Q3::solve();
			else Q4::solve();
			printf("%d\n",ans);
		}

		return 0;
	}
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	Cherry::main();

	return 0;
}
/*
100 1
5 3
6 4 4 4 2
*/
/*
0 1
5 4
5 5 6 6 8
Out: 21
*/
/*
注意：
+ 时间
+ 空间
+ long long
+ INF
+ n,m/r,c/min,max
+ RP++
*/

