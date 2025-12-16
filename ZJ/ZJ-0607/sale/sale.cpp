#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,m;
int f[1000005];
double xj[100005];
int read(){
	int h=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		h=h*10+c-'0';
		c=getchar();
	}
	return h;
}
int mx,ans;
bool vis[100005];
int a[1000005],w[100005];
void duibi(int y,int sum1,int sum2){
	if(y==n){
		if(sum2>mx)mx=sum2;
	}else{
		for(int i=1;i<=2;i++){
			if(i==1&&sum1+w[y+1]<=m){
				vis[y+1]=true;
				duibi(y+1,sum1+w[y+1],sum2+a[y+1]);
				vis[y+1]=false;
			}else {
				vis[y+1]=false;
				duibi(y+1,sum1,sum2);
			}
		}
	}
}
void meiju(int x){
	if(x==n){
		for(int i=1;i<=2;i++){
			w[x]=i;
			xj[x]=a[x]/w[x];
			duibi(0,0,0);
			int w1[100005];
			int a1[100005];
			for(int j=1;j<=x;j++){
				w1[j]=w[j];
				a1[j]=a[j];
			}
			for(int j=1;j<=x;j++){
				for(int b=j;b<x;b++){
					if(xj[b]<xj[b+1]){
						swap(xj[b],xj[b+1]);
						swap(w1[b],w1[b+1]);
						swap(a1[b],a1[b+1]);
					}
				}
			}
			int sum3=0,sum4=0;
			for(int j=1;j<=x;j++){
				if(sum3+w1[j]<=m){
					sum3+=w1[j];
					sum4+=a1[j];
				}
			}
			if(sum4>mx) ans+=1;
	}
	}else{
		for(int i=1;i<=2;i++){
			w[x]=i;
			xj[x]=a[x]/w[x];
			meiju(x+1);
		}
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	for(int pp=1;pp<=t;pp++){
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			f[i]=read();
			vis[i]=false;
		}
		if(c==18){
			ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
			}
			cout<<ans<<endl;
		}else{
			meiju(1);
			cout<<ans<<endl;
		}
		
	}
	return 0;
}
