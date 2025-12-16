#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int a=0;char c;
	while(!isdigit(c=getchar()));
	do{a=a*10+(c^48);}while(isdigit(c=getchar()));
	return a;
}
const int Mod=998244353;
int fast_pow(int x,int p){
	int ans=1;
	while(p){
		if(p&1)ans=1ll*ans*x%Mod;
		x=1ll*x*x%Mod;
		p>>=1;
	}
	return ans;
}
int c,t;
int n,m;
int a[5010];
int tmp[5010];
inline int val(int i,int x){return a[x]*(i&1<<x-1?1:2);}
void solve(){
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i]=read();
	sort(a+1,a+n+1);
	if(n<=20){
		int ans=1<<n;
		for(int i=0;i<1<<n;++i){
			for(int j=1;j<=n;++j)tmp[j]=j;
			sort(tmp+1,tmp+n+1,[i](int x,int y){return val(i,x)>val(i,y)||val(i,x)==val(i,y)&&a[x]>a[y];});
			int tm=m;
			for(int j=1;j<=n;++j){
				if(tm>=(i&1<<tmp[j]-1?2:1))tm-=(i&1<<tmp[j]-1?2:1);
				else if(tm==1&&i&1<<tmp[j]-1){
					int pre1=j-1,suc1=j+1;
					while(pre1&&i&1<<tmp[pre1]-1)--pre1;
					while(suc1<=n&&i&1<<tmp[suc1]-1)++suc1;
					if(pre1&&suc1<=n&&a[tmp[j]]>a[tmp[pre1]]+a[tmp[suc1]])--ans;
					else if(pre1&&suc1>n&&a[tmp[j]]>a[tmp[pre1]])--ans;
					break;
				}
			}
		}
		printf("%d\n",ans);
	}
	else printf("%d\n",fast_pow(2,n));
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--)solve();
	return 0;
}
