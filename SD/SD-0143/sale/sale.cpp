#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int res=0;char c=getchar();
	while(c<'0'||c>'9'){
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=(res<<1)+(res<<3)+(c^48);
		c=getchar();
	}
	return res;
}
void print(int x){
	if(x>9)print(x/10);
	putchar((x%10)^48);
}
const int N=5050;
const int mod=998244353;
int pw2[N],n,m,ans;
int f[N][N<<1],a[N],suf[N];
bool cmp(int x,int y){
	return x>y;
}
bool check(int mask){
	vector<int>V[2];
	for(int i=1;i<=n;++i){
		if(mask>>(i-1)&1)V[1].push_back(a[i]);
		else V[0].push_back(a[i]);
	}
	if(V[1].size()+n<=m)return 1;
	sort(V[1].begin(),V[1].end(),greater<>());
	sort(V[0].begin(),V[0].end(),greater<>());
	int res1=0;
	int pt[2]={0,0};
	int nm=m;
	while(nm){
		if(nm==1&&pt[0]==V[0].size())break;
		if(nm==1||pt[1]==V[1].size()||(pt[0]!=V[0].size()&&V[0][pt[0]]*2ll>V[1][pt[1]])){
			res1+=V[0][pt[0]++];nm--;
		}else{
			res1+=V[1][pt[1]++];nm-=2;
		}
	}
	pt[0]=pt[1]=0;
	int res2=0;
	for(int i=0;i<=V[0].size();++i){
		int sum=0;
		for(int j=0;j<i;++j)sum+=V[0][j];
		nm=m-i;
		if(nm<0)break;
		while(nm>1&&pt[1]!=V[1].size()){
			sum+=V[1][pt[1]++];
			nm-=2;
		}
		pt[1]=0; 
		res2=max(res2,sum);
	}
//	cerr<<mask<<":"<<res1<<","<<res2<<"\n"; 
	return res1==res2;
}
void solve(){
	for(int i=0;i<=n+2;++i){
		for(int j=0;j<=m+2;++j){
			f[i][j]=0;
		}
	}
	n=read();m=read();
	ans=pw2[n];
	a[n+1]=0;
	for(int i=1;i<=n;++i){
		a[i]=read();
	}
	if(m==1){
		print(ans);putchar('\n');
		return;
	}
	if(n<=10){
		int ans=0;
		for(int mask=0;mask<(1<<n);++mask){
			ans+=check(mask);
//			if(!check(mask))cerr<<mask<<"?\n";
		}
		print(ans);putchar('\n');
		return;
	} 
	suf[n+1]=1;suf[n+2]=0;
	for(int i=n;i>=1;--i){
		suf[i]=(suf[i+1]+pw2[n-i])%mod;
	}
	sort(a+1,a+1+n,cmp);
	f[0][0]=1;
	for(int i=1;i<=n;++i){
		for(int j=i;j<=min(i*2ll,m);++j){
			if(j!=1)f[i][j]=(f[i-1][j-1]+f[i-1][j-2])%mod;
			else f[i][j]=f[i-1][j-1];
		}
		if(i!=1){
			for(int j=1;j<=m;++j){
				if(f[i-2][j]==0)break;
				f[i-2][j]=(f[i-2][j]+f[i-2][j-1])%mod;
			}
		}
		for(int j=i-1;j>=1;--j){
			if(a[i]*2ll<=a[j])break;
//			cout<<i<<","<<j<<":"<<f[j-1][m-2]<<"?\n";
			
			ans=(ans-f[j-1][m-2]+mod)%mod;//后面全是2 
			//j~i-1 are all 2,i is 1,j-1 is 1
			//还得剩下一个留给后面 
			int nw=m-2;
			if(nw<0)break;
			int lll=max({-1ll,nw-(i-j)});
			int res=f[j-1][nw]-(lll==-1?0:f[j-1][lll]);
//			if(nw>0&&j!=i-1)res=(res+f[j-1][nw-1])%mod;
			if(!res)continue;
			int l=i+1,r=n+1;
			int x=a[j];
			int d=x-a[i];
//			cout<<i<<","<<x<<','<<d<<"?\n";
			if(d<=0)continue;
			while(l<r){
				int mid=(l+r)>>1;
				if(a[mid]<d)r=mid;
				else l=mid+1;
			}
			res=res*suf[l+1]%mod;
			ans=(ans-res+mod)%mod;
		}
	}
	print(ans);putchar('\n');
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw2[0]=1;
	for(int i=1;i<=5010;++i){
		pw2[i]=pw2[i-1]*2ll%mod;
	}
	int cid=read(),T=read();
	while(T--)solve();
	return 0;
}
/*
0 1
3 2
1 3 5
*/
/*
0 2
3 3
15 9 16
3 2
1 3 5
*/ 
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

483903342 335678433 251607302 241951671 241951671
*/
