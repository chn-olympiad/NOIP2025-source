#include<bits/stdc++.h>
int read(){
	int x=0,f=1;
	char ac=getchar();
	while(ac<'0'||ac>'9'){
		if(ac=='-') f=-1;
		ac=getchar();
	}
	while(ac>='0'&&ac<='9'){
		x=(x<<3)+(x<<1)+(ac-'0');
		ac=getchar(); 
	}
	return x*f;
}
int n,a[50005],q,l[50005],r[50005];
long long pre[50005],now[50005],ans[50005],val[50005][35];
struct node{
	int r,id;
};

std::vector<node> v[50005];
bool flg;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		pre[i]=pre[i-1]+a[i];
	}
	q=read();
	for(int i=1;i<=q;i++){
		l[i]=read(),r[i]=read();
	}
	for(int i=1;i<=q;i++){
		unsigned long long sum=0;
		for(int j=1;j<=n;j++) ans[j]=-1e18;
		for(int j=l[i];j<=r[i];j++){
			long long maxn=-1e18;
			int nowr=0;
			for(int k=j;k<=n;k++){
				for(int l=k-j+1;l<=k;l++) ans[l]=std::max(ans[l],pre[k]-pre[k-j]);
			}
		}
		for(int j=1;j<=n;j++) sum^=(unsigned long long)(ans[j])*(unsigned long long)(j);
		printf("%llu\n",sum);
	}
	return 0;
}
