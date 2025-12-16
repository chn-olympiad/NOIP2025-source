#include<bits/stdc++.h>
#define F(i,a,b) for(int i=(a);i<=(int)(b);i++)
#define int long long
using namespace std;
const int N=5e3+10,mod=998244353;
int a[N],b[N],ans;
struct node{int yj,jz,id,hf;} cd[N];
bool cmp(node x,node y){
	if(x.jz==y.jz){
		if(x.yj==y.yj) return x.id<y.id;
		else return x.yj>y.yj;
	}else return x.jz>y.jz;
}
int qpow(int a,int k){
	int res=1;
	for(int x=a%mod;k;k>>=1,x=x*x%mod) if(k&1) res=res*x%mod;
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		int n,m;cin>>n>>m; ans=0;
		F(i,1,n) cin>>a[i];
		if(n<=10){
			F(i,0,(1<<n)-1){//小X的每一种定价，0为1，1为2 
				int mx=0;//最大价值 
				F(j,0,(1<<n)-1){//枚举每一种拿法，0不拿，1拿 
					int sum=0,now=0;//当前花费和收益 
					F(k,0,n-1){
						if((j>>k)&1) sum+=((i>>k)&1)+1,now+=a[k+1];
					}
					if(sum<=m) mx=max(mx,now);
				}
				F(k,0,n-1) b[k+1]=((i>>k)&1)+1;
				F(j,1,n) cd[j].jz=a[j]*2/b[j],cd[j].yj=a[j],cd[j].id=j,cd[j].hf=b[j];
				sort(cd+1,cd+n+1,cmp);
				int nm=m,now=0;
				F(j,1,n){
					if(nm<cd[j].hf) continue;
					nm-=cd[j].hf,now+=cd[j].yj;
				}
				//cout<<now<<'\n';
				if(now==mx) ans++;
			}
			cout<<ans<<'\n';
		}else cout<<qpow(2,n)<<'\n';
	}
	return 0;
}

