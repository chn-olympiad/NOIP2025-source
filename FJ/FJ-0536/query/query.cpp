#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	char c=getchar();
	int ans=0,f=1;
	while(c<48||c>57) (c==45?f=-1:1),c=getchar();
	while(c>=48&&c<=57) ans=(ans<<1)+(ans<<3)+(c^48),c=getchar();
	return ans*f;
}
const int M=5e4+10;
int n,m,a[M];
namespace baoli{
	const int N=3010;
	int f[N][N];
	void main(){
		for (int i=0;i<=n;i++){
			f[i][i]=a[i];
			for (int j=i+1;j<=n;j++) f[i][j]=max(f[i][j-1],a[j]);
		}
		while(m--){
			int l=read(),r=read();
		//	cout <<l<<" "<<r<<" "<<m<<endl;
			unsigned long long Ans=0;
			for (int i=1;i<=n;i++){
				int ans=-1e18;
				for (int j=1;j<=n;j++){
					int x=max(i,j-1+l),y=min(n,j-1+r);
					if (x>y||j>i||x>n) continue;
				//	cout <<i<<" "<<j<<" "<<x<<" "<<y<<" "<<f[x][y]-a[j-1]<<endl;
					ans=max(ans,f[x][y]-a[j-1]);
				}
			//	cout <<ans<<endl; 
				Ans^=(unsigned long long)(ans*i);
			}
			cout <<Ans<<endl;
		}
	}
}
namespace xingzhi{
	const int N=5e4+10;
	struct node{
		int l,r,id;
	}b[N];
	int t[N<<2],add[N<<2],c[N];
	#define lc k<<1
	#define rc k<<1|1
	inline void pushdown(int k){
		if (add[k]){
			int x=add[k];
			t[lc]=max(t[lc],x),t[rc]=max(t[rc],x);
			add[lc]=max(add[lc],x),add[rc]=max(add[rc],x);
			add[k]=0;
		}
	} 
	void change(int k,int l,int r,int l1,int r1,int x){
		if (l1<=l&&r1>=r){
			t[k]=max(t[k],x);
			add[k]=max(add[k],x);
			return ;
		}
		int mid=l+r>>1;pushdown(k);
		if (l1<=mid) change(lc,l,mid,l1,r1,x);
		if (r1>mid) change(rc,mid+1,r,l1,r1,x);
		t[k]=max(t[lc],t[rc]);
	}
	void dfs(int k,int l,int r){
		if (l==r){
			c[l]=t[k];
			return ;
		}
		pushdown(k);
		int mid=l+r>>1;
		dfs(lc,l,mid),dfs(rc,mid+1,r);
	}
	void build(int k,int l,int r){
		int mid=l+r>>1;
		t[k]=add[k]=0;
		if (l==r) return ;
		build(lc,l,mid),build(rc,mid+1,r);
	}
	void print(unsigned long long x){
		if (x>9) print(x/10);
		putchar(x%10^48);
	}
	void main(){
		for (int i=1;i<=m;i++) b[i]={read(),read(),i};
		bool flag=1;
		for (int i=1;i<=n;i++) if (b[i].l!=b[i].r){
			flag=0;
			break;
		}
		if (flag){
			for (int i=1;i<=m;i++){
				build(1,1,n);
				int x=b[i].l;
				for (int j=1;j<=n;j++){
					int y=j-1+x;
					if (y>n) break;
					change(1,1,n,j,y,a[y]-a[j-1]);
				}
				dfs(1,1,n);
				unsigned long long ans=0;
				for (int i=1;i<=n;i++) ans^=(unsigned long long)(c[i]*i);
				print(ans),putchar(10);
			}
		}
	}
}
main(){
//	system("fc query4.ans query.out");
//	freopen("query4.in","r",stdin);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for (int i=1;i<=n;i++) a[i]=read()+a[i-1];//,cout <<a[i]<<" ";
	m=read();
	if (n<=3000&&m<=50) baoli::main();
	else xingzhi::main(); 
	return 0;
}
//NOIP 2025 RP++
//NOIP 2025 RP++
//NOIP 2025 RP++
//NOIP 2025 RP++
//NOIP 2025 RP++

