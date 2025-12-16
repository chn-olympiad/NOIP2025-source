#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int maxn=1e3+10;
const double eps=1e-5;
int c,t,n,m,a[maxn],tmp,ans,ans1,kk,hh;
int w[maxn];
double cnt;
struct node{
	int num,w,name;
	bool operator<(const node &T)const{
		int cnt1=0,cnt2=0;
		if((num&1)&&w==2) cnt1=1;
		if((T.num&1)&&T.w==2) cnt2=1;
		int hh1=num/w,hh2=T.num/T.w;
		if(hh1!=hh2) return hh1>hh2;
		else if(cnt1!=cnt2) return cnt1>cnt2;
		else return name<T.name;
	}
}e[maxn];

inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-48;
		ch=getchar();
	}
	return x*f;
}

bool calc(){
	for(int i=1;i<=n;i++){
		e[i].w=w[i];
		e[i].num=a[i];
		e[i].name=i;
	}
	sort(e+1,e+n+1);
//	cout<<e[1].num<<endl;
	int hhh=0,h=m;
	for(int i=1;i<=n;i++){
		if(h-e[i].w>=0){
			h-=e[i].w;
			hhh+=e[i].num;
		}
	}
//	cout<<hhh<<endl;
	int f[100][100];
	memset(f,0,sizeof(f));
//	cout<<1;
//	for(int i=1;i<=n;i++) f[i][0]=e[i].num;
	for(int i=1;i<=m;i++){
		for(int j=1;j<=n;j++){
			if(i>=e[j].w) f[j][i]=max(f[j-1][i],f[j-1][i-e[j].w]+e[j].num);
			else f[j][i]=f[j-1][i];
//			cout<<f[j][i]<<" ";
		}
//		cout<<endl;
	}
//	cout<<f[n][m]<<" "<<hhh<<endl;
	if(f[n][m]==hhh) return 1;
	return 0;
}

void dfs(int now){
	if(now==n+1){
//		cout<<1;
		ans+=calc();
		ans%=mod;
//		cout<<ans;
		return;
	}
	w[now]=1;
	dfs(now+1);
	w[now]=2;
	dfs(now+1);
	return;
}

int power(int x,int y){
	int cnt=1;
	while(y!=1){
		if(y&1){
			y--;
			cnt=cnt*x%mod;
		}else{
			x=x*x%mod;
			y/=2;
		}
	}
	return x*cnt%mod;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	if(c==7||c==8||c==9||c==14||c==15){
		while(t--){
			ans=0;
			n=read(),m=read();
			tmp=n-1;
			for(int i=1;i<=n;i++){
				a[i]=read();
				cnt=max(cnt,1.0*a[i]/2);
				kk=max(kk,a[i]);
			}
			for(int i=1;i<=n;i++){
				if(kk==a[i]) hh++;
				else if(1.0*a[i]-cnt>eps) tmp--;
			}
			ans+=hh*power(2,tmp);
			ans*=3;
			ans%=mod;
			printf("lld\n",ans);
		}
	}else if(c<=6){
		while(t--){
			n=read(),m=read();
			ans=0;
			for(int i=1;i<=n;i++) a[i]=read();
			dfs(1);
			printf("%lld\n",ans);
		}
	}else if(c==18){
		while(t--){
			n=read(),m=read();
			for(int i=1;i<=n;i++) a[i]=read();
			ans=power(2,n);
			printf("%lld\n",ans);
		}
	}
	return 0;
}
