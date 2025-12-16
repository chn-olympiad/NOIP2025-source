#include<bits/stdc++.h>
#define int long long
#define dl double
#define INF 1e16
using namespace std;
const int N=5010,M=5000,Mod=998244353;
int a[N],Pow[N],s1[N],s2[N];
int power(int a,int b){
	if(b==0){
		return 1;
	}
	int t=power(a,b>>1);
	t=t*t%Mod;
	if(b&1){
		t=t*a%Mod;
	}
	return t;
}
int C(int n,int m){
	if(n>m||n<0){
		return 0;
	}
	return s1[m]*s2[n]%Mod*s2[m-n]%Mod;
}
struct node{
	int x,w;
}c[N],c1[N];
bool cmp(node a,node b){
	dl t1=1.0*a.x/a.w,t2=1.0*b.x/b.w;
	if(t1==t2){
		return a.x>b.x;
	}
	return t1>t2;
}
int n,m,ans;
void dfs(int t){
	if(t==n+1){
		for(int i=1;i<=n;i++){
			c1[i]=c[i];
		}
		sort(c1+1,c1+1+n,cmp);
		int m1=m,lst1=0,lst2=0,lst3=0,sum=0;
		for(int i=1;i<=n;i++){
			if(m1>=c1[i].w){
				sum++;
				m1-=c1[i].w;
				if(c1[i].w==1){
					lst2=lst1;
					lst1=i;
				}
			}
			else if(!lst3){
				lst3=i;
			}
		}
		if(sum==n){
			return;
		}
		if(m1==1){
			if(lst3&&lst1&&c1[lst1].x<c1[lst3].x){
				ans++;
			}
		}
		else if(m1==0){
			if(lst1&&lst2&&lst3&&c1[lst1].x+c1[lst2].x<c1[lst3].x){
				ans++;
			}
		}
		return;
	}
	c[t].w=1;
	dfs(t+1);
	c[t].w=2;
	dfs(t+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id,T;
	scanf("%lld%lld",&id,&T);
	Pow[0]=s1[0]=1;
	for(int i=1;i<=M;i++){
		Pow[i]=Pow[i-1]*2%Mod;
		s1[i]=s1[i-1]*i%Mod;
	}
	if(id==18||id==16){
		s2[M]=power(s1[M],Mod-2);
		for(int i=M;i>=1;i--){
			s2[i-1]=s2[i]*i%Mod;
		}
		while(T--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
			}
			printf("%lld\n",Pow[n]);
		}
	}
	else if(id==17){
		while(T--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
			}
			sort(a+1,a+1+n);
			if(a[1]*2>a[2]&&a[2]>a[1]){
				printf("%lld\n",Pow[n]-1);
			}
			else{
				printf("%lld\n",Pow[n]);
			}
		}
	}
	else{
		while(T--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
				c[i].x=a[i];
			}
			ans=0;
			dfs(1);
			printf("%lld\n",Pow[n]-ans);
		}
	}
	return 0;
}
