#include<cstdio>
#include<vector>
#include<iostream>
#include<algorithm>
#define ll long long
#define fr(i,a,b) for(int i=a;i<=b;i++)
char Begin;
ll read(){
	ll num=0;
	char ch;ch=getchar();
	while(ch<48||ch>57)ch=getchar();
	while(ch>47&&ch<58){
		num=(num<<1)+(num<<3)+(ch^48);
		ch=getchar();
	}return num;
}
ll min(ll x,ll y){return x<y?x:y;}
ll max(ll x,ll y){return x>y?x:y;}
const int N=5015;
const int mod=998244353;
int T,n,m,w[N];
ll a[N],ans;
int tt;
bool cmp(ll x,ll y){return x>y;}
namespace Subtask1{
	ll p[N],q[N];
	ll s[N],t[N];
	int m1,m2;
	void dg(int x){
		if(x>n){
			if(!m1||!m2){ans++;return;}
			if(m1+m2*2<=m){ans++;return;}
			int u=1,v=1;
			while(u<=m1&&v<=m2&&u+(v-1)*2<=m){
				if(p[u]<=q[v]/2){
					if(u+v*2-1<=m){v++;continue;}
					if(p[u]>=q[v]/2){u++;continue;}
					if(u>1&&p[u]+p[u-1]<q[v])return;
					u++;
				}else u++;
			}
			if(v<=m2&&(m-u+1)%2&&(u-1)+m2*2>m)
				if(p[m1]<q[(m-u+1)/2+1])
					return;
			ans++;
			return;
		}
		q[++m2]=a[x];
		t[m2]=t[m2-1]+a[x];
		dg(x+1);m2--;
		p[++m1]=a[x];
		s[m1]=s[m1-1]+a[x];
		dg(x+1);m1--;
	}
	void work(){
		dg(1);printf("%lld\n",ans);
	}
}
namespace Subtask2{void work(){printf("%lld\n",w[n]);}}
namespace Subtask3{
	void work(){
		ans=w[n];
		for(int l=2,r=n;l<=r;l++){
			if(a[l]==a[1])continue;
			if(a[l]*2<=a[1])break;
			while(a[r]+a[l]<a[1])r--;
			ans-=w[n-r],ans+=(ans<0?mod:0);
		}printf("%lld\n",ans);
	}
}
namespace Subtask4{
	void work(){
		printf("%lld\n",w[n]-(a[n]*2>a[n-1]&&a[n]<a[n-1]));
	}
}
namespace Subtask5{
	ll f[N][N];
	ll c[N][N];
	ll to[N];
	void work(){
		ans=w[n];
		fr(i,0,n)c[i][0]=1;
		fr(i,1,n)fr(j,1,i){
			c[i][j]=c[i-1][j-1]+c[i-1][j];
		}
		fr(i,1,n){
			to[i]=0;
			while(to[i]<n&&a[to[i]+1]>=2*a[i])to[i]++;
			fr(j,1,i-1){
			}
		}printf("%lld\n",ans);
	}
}
void work(){
	tt++;
	n=read(),m=read(),ans=0;
	fr(i,1,n)a[i]=read();
	if(n==1){printf("2\n");return;}
	std::stable_sort(a+1,a+1+n,cmp);
	if(a[1]==a[n])return Subtask2::work();
	if(m==1)return Subtask2::work();
	if(m==2*n-1)return Subtask2::work();
	if(m==2*n-2)return Subtask4::work();
	if(m==2)return Subtask3::work();
	if(n<=20)return Subtask1::work();
	return Subtask1::work();
}
char End;
int main(){
	// std::cerr<<(&End-&Begin)/1024/1024<<std::endl;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	w[0]=1;
	fr(i,1,5000){
		w[i]=w[i-1]<<1;
		w[i]-=(w[i]<mod?0:mod);
	}
	T=read();int Case=read();
	while(Case--)work();
}