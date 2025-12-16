#include<bits/stdc++.h>
using namespace std;
inline long long _(){
	long long f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
inline void __(long long x,int opt){
	int top=0;
	char ch[85];
	if(x<0)putchar('-'),x=-x;
	do{
		ch[++top]=x%10+'0';
		x/=10;
	}while(x);
	for(int i=top;i>=1;i--)putchar(ch[i]);
	if(opt==1)putchar(' ');
	if(opt==2)putchar('\n');
}
int c,t;
int n,m;
struct node{
	int a,w,id;
}nd[5005];
bool cmpid(node x,node y){
	return x.id<y.id;
}
bool cmp(node x,node y){
	if(1ll*x.a*y.w!=1ll*y.a*x.w)return 1ll*x.a*y.w>1ll*y.a*x.w;
	if(x.a!=y.a)return x.a>y.a;
	return x.id<y.id; 
}
bool vis[5005];
long long f[2][10005];
void _20pts(){
	long long ans=0;
	for(int i=0;i<(1<<n);i++){
		sort(nd+1,nd+n+1,cmpid);
		for(int j=1;j<=n;j++)vis[j]=0;
		for(int j=0;j<n;j++){
			if(i&(1<<j))nd[j+1].w=2;
			else nd[j+1].w=1;
		}
		sort(nd+1,nd+n+1,cmp);
		bool flg=1;
		int rem=m;
		long long sum=0; 
		for(int j=1;j<=n;j++){
			if(nd[j].w<=rem)rem-=nd[j].w,vis[j]=1,sum+=nd[j].a;
		}
		memset(f,0,sizeof(f));
		int nw=1;
		f[0][0]=0;
		for(int j=1;j<=n;j++){
			for(int k=0;k<=m;k++)f[nw][k]=0;
			for(int k=0;k<=m;k++){
				f[nw][k]=max(f[nw][k],f[!nw][k]);
				if(k>=nd[j].w)f[nw][k]=max(f[nw][k],f[!nw][k-nd[j].w]+nd[j].a);
			}
			nw=!nw;
		}
		//cout<<f[n][m]<<' '<<sum<<endl;
		if(f[!nw][m]==sum)ans++;
	}
	__(ans,2);
}
const long long mod=998244353;
long long ksm(long long x,long long y){
	long long ret=1;
	while(y){
		if(y&1)ret=ret*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ret;
}
void _4pts(){
	__(ksm(2,n),2);
}
void _4_pts(){
	long long ans=(ksm(2,n)-1+mod)%mod;
	for(int j=1;j<=n;j++)vis[j]=0;
	for(int j=0;j<n;j++)nd[j+1].w=2;
	sort(nd+1,nd+n+1,cmp);
	bool flg=1;
	int rem=m;
	long long sum=0; 
	for(int j=1;j<=n;j++){
		if(nd[j].w<=rem)rem-=nd[j].w,vis[j]=1,sum+=nd[j].a;
	}
	memset(f,0,sizeof(f));
	int nw=1;
	f[0][0]=0;
	for(int j=1;j<=n;j++){
		for(int k=0;k<=m;k++)f[nw][k]=0;
		for(int k=0;k<=m;k++){
			f[nw][k]=max(f[nw][k],f[!nw][k]);
			if(k>=nd[j].w)f[nw][k]=max(f[nw][k],f[!nw][k-nd[j].w]+nd[j].a);
		}
		nw=!nw;
	}
	//cout<<f[n][m]<<' '<<sum<<endl;
	if(f[!nw][m]==sum)ans++;
	__(ans,2);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=_();t=_();
	while(t--){
		n=_();m=_();
		for(int i=1;i<=n;i++)nd[i].a=_(),nd[i].id=i;
		if(c<=5)_20pts();
		else if(c==18)_4pts();
		else if(c==16)_4_pts();
	}
}

