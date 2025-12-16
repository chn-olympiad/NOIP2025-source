#include<bits/stdc++.h>
using namespace std;
namespace IO{
	template<typename T>
	void read(T &x){
		short f=1;x=0;char ch=getchar();
		while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
		while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch-'0'),ch=getchar();
		x*=f;
		return;
	}
	template<typename T>
	void out_(T x){
		if(x>9) out_(x/10);
		putchar(x%10+'0');
		return;
	}
	template<typename T>
	void out(T x){
		if(x<0) x=-x,putchar('-');
		out_(x),putchar(' ');
		return;
	}
	void endl(){
		putchar('\n');
		return;
	}
}using namespace IO;
const int N=5005,mod=998244353;
int c,T,n,m,a[N],pow2[N],f[N],binom[N][N];
struct node{int val,id;}s[N];
bool operator <(node a,node b){
	if(a.val!=b.val) return a.val<b.val;
	return a.id<b.id;
}
bool cmp(node a,node b){return a<b;}
node lv(node a){return (node){a.val*2,a.id};}
void solve(){
	pow2[0]=1;for(int i=1;i<=n;i++) pow2[i]=pow2[i-1]*2%mod;
	for(int i=1;i<=n;i++) s[i]=(node){a[i],i};
	for(int i=0;i<=n;i++){
		for(int j=0;j<=i;j++){
			if(j==0||j==i) binom[i][j]=1;
			else binom[i][j]=(binom[i-1][j]+binom[i-1][j-1])%mod;
		}
	}
	if(m==1){
		out(pow2[n]),endl();
		return;
	}
	m-=2;
	for(int i=0;i<=n;i++){
		f[i]=0;
		int x=2*i-m,y=m-i;
		if(x>=0&&x<=m&&i>=x) f[i]=binom[i][x];
	}
	sort(s+1,s+n+1,cmp);
	int res=0;
	vector<node>t1,t2,t3;
	for(int i=1;i<=n;i++){ //枚举选2的那个
		int res1=0; //一定在左边的
		int res2=0; //操作完在右边的
		int res3=0; //一定在右边的
		t1.clear(),t2.clear(),t3.clear();
		for(int j=1;j<=n;j++){
			if(i==j) continue;
			if(s[i]<s[j]) res1++,t1.push_back(s[j]);
			else if(s[i]<lv(s[j])) res2++,t2.push_back(s[j]);
			else res3++,t3.push_back(s[j]);
		}
		sort(t2.begin(),t2.end(),cmp);
		sort(t3.begin(),t3.end(),cmp);
		int pos=t3.size();
		for(int j=0;j<t2.size();j++){
			for(int k=0;k<t3.size();k++){
				int si=pow2[t3.size()-k-1],uu=f[res1+t2.size()-j-1];
				res=(res+1ll*uu*si%mod)%mod;
			}
		}
	}	
	int ans=(pow2[n]-res+mod)%mod;
	out(ans),endl();
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c),read(T);
	while(T--){
		read(n),read(m);
		for(int i=1;i<=n;i++) read(a[i]);
		solve();
	}
	return 0;
}