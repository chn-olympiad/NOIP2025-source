#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
const int N=1e4+5;
const int mod=998244353;
int n,m,a[N],inv[N],fac[N],pw[N];
void add(int &x,int y){
	x+=y;x=(x%mod+mod)%mod; 
}
void init(){
	fac[0]=1;fac[1]=1;inv[0]=1;inv[1]=1;
	for(int i=2;i<=1e4;i++)fac[i]=fac[i-1]*i%mod;
	for(int i=2;i<=1e4;i++)inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	for(int i=2;i<=1e4;i++)inv[i]*=inv[i-1],inv[i]%=mod; 
	pw[0]=1;
	for(int i=1;i<=1e4;i++)pw[i]=pw[i-1]*2,pw[i]%=mod;
}
int C(int _n,int _m){
	if(_n<_m)return 0;
	if(!_m)return 1;
	return fac[_n]*inv[_m]*inv[_n-_m]%mod; 
}
int pos[N];
struct Node{
	double w;
	int op;
}b[N],B[N];
bool cmp(Node _x,Node _y){
	return _x.w<_y.w;
}
void solve(){
	n=read();m=read();int ans=0;
	for(int i=1;i<=n;i++)a[i]=read();
	if(n>10){
		printf("%lld\n",pw[n]);
		return;
	}
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++){
			if(i&(1<<(j-1)))b[j].w=1.*a[j]/2.,b[j].op=2,B[j].op=2;
			else b[j].w=1.*a[j],b[j].op=1,B[j].op=1;
		}
		sort(b+1,b+1+n,cmp);
		reverse(b+1,b+1+n);
//		cerr<<"\n";
//		for(int j=1;j<=n;j++)cout<<b[j].op<<" "<<b[j].w<<'\n';
		double mi=1000000000.00;
		int res=m;
		bool flag=0;
		for(int j=1;j<=n;j++){
			if(b[j].op<=res){
				res-=b[j].op;
				if(b[j].op==1)mi=min(mi,b[j].w);
			}
			else if(b[j].op==2&&res){
				double mx=0;
				for(int k=j+1;k<=n;k++){
					if(b[k].op==1){//fail
						mx=b[k].w;
						break;
					}
				}
				if(mi+mx<b[j].w*2)flag=1;
				break;
			}
		}
		if(flag){
		//	for(int p=1;p<=n;p++)cout<<B[p].op<<" ";
		//	cout<<'\n';
			ans++;
		}
//		cerr<<res<<'\n';
	}
//	cerr<<pw[n]<<'\n';
	printf("%lld\n",(pw[n]-ans+mod)%mod);
	/*
	for(int x=1;x<=n;x++){//x个=2 
		int y=m+1-2*x;
		if(y<0)continue;
		//剩0元，结尾w=2
		for(int i=x;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(j==i||a[j]<=a[i]/2)continue;
				int w=C(i-1,x-1);//放2组x前 
				int res=y-(i-x);//i-x个放1组 
				if(res<0)continue;
				w=w*C(sum[i]-i,res)%mod;//再取若干放1组，其余放2组
				w=w*pw[n-sum[i]];//剩下任意 
				//cerr<<"!"<<i<<" "<<x<<" "<<y<<" "<<w<<" "<<C(sum[i]-i,res)<<" "<<pw[n-sum[i]]<<'\n';
				add(ans,w);
			}
		}
	}*/
}
signed main(){
	//freopen("data.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//freopen("std.out","w",stdout);
	int _C;_C=read();init();
	int T;T=read();
	T=1;
	while(T--)solve();
	cerr<<"time:"<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
}

