#include<bits/stdc++.h>
#define ci const int
#define ll long long
using namespace std;
ci N=5005,mod=998244353;
inline void add(int &x,ci v){
	x+=v,x-=x<mod?0:mod;
}
inline void sub(int &x,ci v){
	x-=v,x+=x<0?mod:0;
}
int n,m,a[N],C[N][N],pw[N],ans;
struct node{
	int v,w;
	inline bool operator < (const node &t)const{
		if(2*v/w!=2*t.v/t.w)return 2*v/w>2*t.v/t.w;
		return v>t.v;
	}
}nd[N<<1];
int f[N],g[N];
void Work(){
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i)scanf("%d",&a[i]);
	if(m==1){
		printf("%d\n",pw[n]);
		return;
	}
	sort(a+1,a+n+1);
	reverse(a+1,a+n+1);
	int ans=0;
	for(int i=1;i<=n;++i){//the first unchoose 2
		vector<int>mid,suf;
		for(int j=i+1;j<=n;++j)
			if(a[j]*2>a[i])mid.push_back(a[j]);
			else suf.push_back(a[j]);
		int id=(int)suf.size()-1;
		for(int k=0;k<mid.size();++k){
			while(id>=0&&a[i]-mid[k]>suf[id])--id;
			if(a[i]>mid[k]){
				int co=(m-1-i>=0&&k+i-1>=m-1-i)?C[k+i-1][m-1-i]:0;
				co=(ll)co*pw[(int)suf.size()-id-1]%mod;
				// for(int v:suf)if(a[i]-mid[k]>v)co=(ll)co*2%mod;
				add(ans,co);
			}
		}
	}
	ans=(pw[n]-ans+mod)%mod;
	printf("%d\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=0;i<N;++i){
		C[i][0]=1;
		for(int j=1;j<=i;++j)C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	}
	pw[0]=1;
	for(int i=1;i<N;++i)pw[i]=pw[i-1]*2%mod;
	int Id,T;
	scanf("%d%d",&Id,&T);
	while(T--)Work();
	return 0;
}