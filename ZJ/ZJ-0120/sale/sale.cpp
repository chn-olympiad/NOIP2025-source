#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	char c=getchar();int now=0,res=1;
	while(!isdigit(c))res=(c=='-'?-1:1),c=getchar();
	while(isdigit(c))now=now*10+c-'0',c=getchar();
	return now*res;
}
const int N=5e3+10,MOD=998244353;
int n,m,a[N],fac[N*2],inv[N*2],ans;
struct Candy{int id,w;}can[N];
int C(int x,int y){
	if(x<y)return 0;
	return fac[x]*inv[y]%MOD*inv[x-y]%MOD;
}
int qpow(int d,int z){
	if(z<0)return 0;
	int res=1;
	while(z){
		if(z%2)res=res*d%MOD;
		d=d*d%MOD;z=z/2;
	}return res;
}
bool cmp(Candy x,Candy y){
	if(x.w==y.w)return x.id<y.id;
	return x.w>y.w;
}
bool cmp1(Candy x,Candy y){
	return x.w>y.w;
}
void solve0(){
	int a[15],f[15],cnt=0;
	pair<double,int>b[15];
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i]=read();
	sort(a+1,a+n+1);reverse(a+1,a+n+1);
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++)
			if(i>>(j-1)&1)b[j]={a[j]*1.0/2,2};
			else b[j]={a[j],1};
		sort(b+1,b+n+1);reverse(b+1,b+n+1);
		int u=m,sum=0;
		for(int j=1;j<=n;j++)
			if(u>=b[j].second)sum+=b[j].first*b[j].second,u-=b[j].second;
		for(int i=1;i<=m;i++)f[i]=0;
		for(int j=1;j<=n;j++){
			int w=b[j].first*b[j].second,v=b[j].second;
			for(int i=m;i>=v;i--)
				f[i]=max(f[i-v]+w,f[i]);
		}
		if(sum==f[m])cnt++;
	}printf("%d\n",cnt);
}
void solve1(){
	n=read(),m=read();ans=qpow(2,n);
	for(int i=1;i<=n;i++)can[i]=(Candy){i,read()};can[n+1]=(Candy){n+1,0};
	sort(can+1,can+n+1,cmp);
	Candy p=can[1],p1,p2;
	for(int i=2,tmp=n+2;i<n;i++){
		p1=can[i];p2=p1;p2.w*=2;
//		cout<<p2.w<<" "<<p2.id<<" "<<p.w<<" "<<p.id<<endl;
		if(!cmp1(p2,p))break;
		while(tmp-1>i&&can[tmp-1].w+p1.w<p.w)tmp--;
		if(tmp<=i)tmp=i+1;
//		cout<<n+1-tmp<<endl;
		ans-=qpow(2,n+1-tmp);
		ans=(ans+MOD)%MOD;
	}printf("%d\n",ans);
}
void solve2(){n=read(),m=read();ans=qpow(2,n);printf("%d\n",ans);}
void solve3(){
	n=read(),m=read();ans=qpow(2,n);
	for(int i=1;i<=n;i++)can[i]=(Candy){i,read()};
	sort(can+1,can+n+1,cmp);
	for(int i=0;i*2<=m;i++){
		if(m-i*2>n)continue;
		int one=n-i,two=i;
		int cho1=n-i,cho2=(m-cho1)/2;
		if(cho1>=m)continue;
		if((m-cho1)%2==0)continue;
		for(int k=cho1+cho2+1;k<=n;k++){
			ans-=C(k-1,cho1-1);
		}
	}
	printf("%d\n",(ans+MOD)%MOD);
}
void solve(){
	n=read(),m=read();ans=qpow(2,n);
	for(int i=1;i<=n;i++)can[i]=(Candy){i,read()};
	sort(can+1,can+n+1,cmp);
	Candy p,p1;
	for(int up=0;up<=n;up++){
		int down=(m-2-up*2);
		if(down+up>=n-1)continue;
	}
	printf("%lld\n",ans%MOD);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=1;inv[0]=1;
	for(int i=1;i<=10000;i++)fac[i]=fac[i-1]*i%MOD;
	inv[10000]=qpow(fac[10000],MOD-2);
	for(int i=9999;i;i--)inv[i]=inv[i+1]*(i+1)%MOD;
	int c=read();int T=read();
//	cout<<c<<' '<<T<<endl;
	if(c<=5){while(T--)solve0();}
	else if((c>=7&&c<=9)||(c==14||c==15)){while(T--)solve1();}
	else if(c==16){while(T--)solve2();}
	else if(c==18){while(T--)solve2();}
	else if(c==19||c==20||(c>=10&&c<=12)){while(T--)solve3();}
	else while(T--)solve();
	return 0;
}
/*
del_up   = x
del_down = y

x*2+y=m-2
0 1 
5 5
50 30 20 20 21

7 1
20 2
387898093 303207301 237306836 387898093 227471226 303207301 203967393 236808433 208224038 260175360 345421416 224573309 308942665 208224038 394396245 85246056 449146618 376245231 225408014 19247188

10 1
20 15
548911853 577163176 548911853 998466927 728523487 627398926 527414277 527414277 878031289 566396390 713729145 920362746 683749328 683749328 516406617 731627075 593870724 550240263 648555099 910438200
*/
