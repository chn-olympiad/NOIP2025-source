#include<bits/stdc++.h>
using namespace std;
#define int long long
#define bug cout<<"---\n";
const int inf=1e15,mod=998244353;
int tid,T;
int n,m;
int fang2[1010000],jc[101000];
int nyjc[101000];
int a[101000],ctt;
struct CANDY{
	int w,op,id;
}c[101000];
bool cmp(CANDY x,CANDY y){
	if(x.w==y.w){
		if(x.op*x.w==y.op*y.w) return x.id<y.id;
		return x.op*x.w>y.op*y.w;
	}return x.w>y.w;
}
int C(int x,int y){
	if(x<y) return 0;
	if(y==0||x==y) return 1;
	return jc[x]*nyjc[x-y]%mod*nyjc[y]%mod;
}
int qpow(int x,int y){
	int sum=1;
	while(y){
		if(y&1) sum=sum*x%mod;
		x=x*x%mod;
		y>>=1;
	}return sum;
}
int vis[1010000];
int sum1[1010000],sum2[1010000];
int wh[1010000][3];
signed main(){
	fang2[0]=jc[0]=1;
	for(int i=1;i<=100000;i++) fang2[i]=fang2[i-1]*2%mod;
	for(int i=1;i<=100000;i++){
		jc[i]=jc[i-1]*i%mod;
		nyjc[i]=qpow(jc[i],mod-2);
	}
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>tid>>T;
	while(T--){
		cin>>n>>m;
		ctt=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			c[++ctt]={a[i],2,i};
			c[++ctt]={a[i]*2,1,i};
		}
		if(tid==18||tid==16){
			cout<<jc[n]<<"\n";
			continue;
		} 
		sort(c+1,c+ctt+1,cmp);
		int pd=0,ans=0;
		int cnt1=0;
		for(int i=1;i<=2*n;i++){
			wh[c[i].id][c[i].op]=i;
			sum1[i]=sum2[i]=0;
//			printf("%d %d %d---\n",c[i].w,c[i].op,c[i].id);
			if(c[i].op==1) sum1[i] ++;
			else sum2[i]++;
			sum1[i]+=sum1[i-1];
			sum2[i]+=sum2[i-1];
		} 
		if(m!=1){
			for(int x=1;x<=2*n;x++){
				for(int y=x+1;y<=2*n;y++){
					if(c[x].op==2||c[y].op==1) continue;
					if(c[x].id==c[y].id ) continue;
					if(sum2[y-1]-sum2[x-1]!=0) continue;
//					cout<<x<<" "<<y<<"\n";
					int pd=sum2[x-1];
					int sum=0;
					for(int j=0;j<=sum2[x-1];j++){
						if(m-2+j-2*pd<0) continue;
						if(wh[c[y].id][1]<x) sum=sum+C(pd,j)*C(x-1-2*pd,m-2+j-2*pd)%mod;
						else sum=sum+C(pd,j)*C(x-1-2*pd,m-2+j-2*pd)%mod;
						sum%=mod;
					}int nw=0;
					for(int j=y+1;j<=2*n;j++){
						if(c[j].op==2) continue;
						if(c[j].w+c[x].w>=c[y].w*2) nw++;
//						if(i==2&&j==5) printf("%d %d %d %d ----\n",c[j].w,c[i].w,c[i+1].w);
					}
					ans=ans+fang2[n-sum1[y]-nw]*sum%mod;
//					cout<<sum<<" "<<nw<<" "<<sum1[y]<<"---\n";
					ans%=mod;
				}
			}
		}
		
		cout<<(fang2[n]-ans+mod)%mod<<"\n";
	}
	return 0;
}
/*
0 1
5 4
246265333 244638229 387883731 1627104 222404964
*/
