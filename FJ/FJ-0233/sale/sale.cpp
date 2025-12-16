#include <bits/stdc++.h>
using namespace std;
typedef pair<int,int> pr;
#define fi first
#define se second
#define M 998244353
int a[5005];
pr a2[5005];
int w[5005];
bool chosed[5005];
int n,m,ans;/*
void QWQ_Senlin(){
	int n,m;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d",a+i);
	sort(a+1,a+n+1);
	int l,r;
	for(int i=1;i<n;i++){
		l=upper_bound(a+1,a+n+1,a[i])-a;
		r=lower_bound(a+1,a+n+1,2*a[i])-a-1;
		
	}
}*/
void dfs(int k){
	if(k==n+1){
		for(int I=1;I<=n;I++)a2[I]=pr({a[I]*2/w[I],I}),chosed[I]=0;
		int cnt=0,i=1,bnt=0;
		int l1=1050000000,l2=1050000000;
		//for(int I=1;I<=n;I++)printf("%d %d;",w[I],a2[I].fi);
		//printf("\n");
		sort(a2+1,a2+n+1,greater<pr>());
		//for(int I=1;I<=n;I++)printf("%d %d;",a2[I].fi,a2[I].se);
		//printf("\n");
		while(true){
			if(cnt+w[a2[i].se]<=m){
				if(w[a2[i].se]==1)l2=l1,l1=a[a2[i].se];
				cnt+=w[a2[i].se];
				chosed[i]=1;
				bnt++;
			}
			if(i==n)break;
			i++;
		}
		//printf("%d\n",cnt);
		if(bnt==n||(l1+l2==2100000000)||(cnt==m&&l2==1050000000)){
			ans=(ans+1)%M;
			//for(int I=1;I<=n;I++)printf("%d ",w[I]);
			//printf("\n");
			return ;
		}
		if(cnt<m)l2=0;
		for(int I=1;I<=n;I++){
			//printf("%d %d\n",w[a2[I].se],chosed[I]);
			if(w[a2[I].se]==2&&!chosed[I]&&a[a2[I].se]>l1+l2)return ;
		}
		ans=(ans+1)%M;
		//for(int I=1;I<=n;I++)printf("%d ",w[I]);
		//printf("\n");
		return ;
	}
	w[k]=1;
	dfs(k+1);
	w[k]=2;
	dfs(k+1);
	w[k]=0;
	return ;
}
void solve1_3(){
	scanf("%d%d",&n,&m);
	ans=0;
	for(int i=1;i<=n;i++)scanf("%d",a+i);
	dfs(1);
	printf("%d\n",ans);
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)solve1_3();
	return 0;
}
