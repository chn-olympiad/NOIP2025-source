#include<bits/stdc++.h>
#define int long long
using namespace std;
int c;
int dp[111111];
int a[111111];
int mod=998244353;
int inv[1111111];
int z[1111111];
int n,m,rans;
int powr(int x,int y){
	int az=1;
	while(y>0){
		if(y%2==1){
			az=az*x;
			az=az%mod;
			az=az+mod;
			az=az%mod;
		}
		x=x*x;
		x=x%mod;
		x=x+mod;
		x=x%mod;
		y=y/2;
	}
	return az;
}
int ex,ey;
void exgcd(int x,int y){
	if(y==0){
		ex=1;
		ey=1;
		return ;
	} 
	exgcd(y,x%y);
	int tx=ex;
	int ty=ey;
//	cout<<tx<<ty<<"\n"; 
	ex=ty;
	ey=tx-(x/y)*ty;
	return ; 
} 
int zans;// 5 4 2 10 12 14 18
int look(int x,int y){
	zans=0;
	int zm=m-2;
//		cout<<m;
	for(int i=1;i<=m;i++){
		dp[i]=0;
	}
	dp[0]=1;
	int qian=0;
	int hou=0;
	int between=0;
	for(int i=1;i<x;i++){
		if(a[i]*2<a[y])hou++;
		else{
			
		}
	}
	for(int i=x+1;i<=y-1;i++){
		if(a[i]==a[x]){
			
		}
		else if(a[i]==a[y]){
			zm++;
		}
		else{
			between++;
		}
	}
	for(int i=y+1;i<=n;i++){
		if(a[i]==a[y]){
			zm--;
		}
		if(a[i]>a[x]*2){
			qian++;
		} 
		else {
			zm--;
		}
	}
	zm-=qian;
	if(zm<0){
		return 0;
	}
//	cout<<x<<" "<<y<<" "<<qian<<" "<<between<<" "<<hou<<" "<<zm<<" "<<a[x]<<" "<<a[y]<<"\n"; 
	int ws=0;
	for(int i=0;i<=between;i++){
		if(zm<0)break;
		if(zm>qian){
			zm--;
			continue;
		}
		ws=(((inv[qian]*inv[qian-zm]%mod+mod)%mod*z[qian])%mod+mod)%mod;
		zans=(zans+powr(2,hou)*ws+mod);
//		cout<<ws<<" "<<powr(2,hou)<<"\n"; 
		zans=zans%mod;
		zm--;
	}
//	cout<<zans<<"\n\n";
	return zans;
}// 0 1 3 2 1 3 5
struct sb{
	int a,b;
}wc[1111111],rt[111111];
bool cmp(sb a,sb b){
	return (a.a*b.b)>(b.a*a.b);
}
int cheak(){
	int zm=m,zn=0,lb=0,lc=0;
	for(int i=1;i<=n;i++){
		rt[i].a=wc[i].a;
		rt[i].b=wc[i].b;
//		cout<<rt[i].a<<" "<<rt[i].b<<"\n";
	}
	sort(rt+1,rt+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(zm>=rt[i].b){
			zn+=rt[i].a;
			if(zm==1){
				lc+=rt[i].a;
			}
			zm-=rt[i].b;
			if(zm==1){
				lc+=rt[i].a;
			}
		}
		else if(zm==1&&lb==0){
			lb=i;
		}
	}
	if(rt[lb].a>lc){
//		cout<<zm<<"*****"<<"\n";
		return 0;
	}
	return 1;
}
void pf(int x){
	if(x==n+1){
		rans+=cheak();
		return ;
	}
	wc[x].a=a[x];
	wc[x].b=1;
	pf(x+1);
	wc[x].b=2;
	pf(x+1);
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	z[0]=1;
	inv[0]=1;
	for(int i=1;i<=100000;i++){
		z[i]=i*z[i-1]%mod;
		exgcd(z[i],mod);
		inv[i]=(ex%mod+mod)%mod;
//		cout<<(inv[i])<<" "<<(z[i])%mod<<"\n";
	}
//	c=0;
	cin>>c;
	if(c==19||c==20||(c>=10&&c<=12)){
		int T;cin>>T;
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<(((inv[m-1]*inv[n-m+1]%mod+mod)%mod*z[n])%mod+mod)%mod<<"\n";
		}
		return 0;
	}
	if(c==18){
		int T;cin>>T;
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<pow(2,n)<<"\n";
		}
		return 0;
	}
	if(c<=6){
		int T;cin>>T;
//		int T=1;
		while(T--){
			rans=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+1+n);
			pf(1);
			cout<<rans<<"\n";
		}
		return 0;
	}
	int T;cin>>T;
//	int T=1;
	while(T--){
		rans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
//		for(int i=1;i<=n;i++){
//			cout<<a[i]<<" ";
//		}
//		cout<<"\n";
//		for(int i=1;i<=n;i++){
//			cout<<a[i]/2<<" ";
//		}
//		cout<<"\n";
//		cout<<"\n";
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(i!=j&&a[i]>a[j]/2&&a[j]>=a[i]){
//					cout<<i<<" "<<j<<"\n";
					rans=((rans+look(i,j))%mod+mod)%mod;
				}
			}
		}
		cout<<pow(2,n)-rans<<"\n";
	}
	return 0;
} 
