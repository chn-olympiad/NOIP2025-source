#include<cstdio>
#include<algorithm>
#include<cstring>
#include<iostream>
#include<queue>
using namespace std;

struct node{
	int pr,w;
	bool operator < (const node &aa) const {
		if(pr*2/w>aa.pr*2/aa.w){
			return 1;
		}
		else if(pr*2/w<aa.pr*2/aa.w){
			return 0;
		}
		else{
			return pr>aa.pr;
		}
	}
}a[50000+5],b[50000+5];


long long ans;
int n,m;

void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			b[i].pr=a[i].pr;
			b[i].w=a[i].w;
		}
		sort(b+1,b+n+1);
		int money=m;
		int Q1[10+5],Q2[10+5];
		int cnt1=0,cnt2=0;
		int maxyy=0,maxye=0,maxzy=0,maxze=0;
		int minzy=1e9,minze=1e9;
		for(int i=1;i<=n;i++){
			if(money<b[i].w){
				Q2[++cnt2]=i;
				if(b[i].w==1) maxyy=max(maxyy,b[i].pr);
				else maxye=max(maxye,b[i].pr);
				continue;
			}
			money-=b[i].w;
			if(b[i].w==1) minzy=min(minzy,b[i].pr);
			else maxze=min(minze,b[i].pr);
			if(minzy<maxyy||minze<maxye){
				return; 
			}
			Q1[++cnt1]=i;
		}
		if(money>0&&min(minzy,minze)<max(maxye,maxyy)) return;
		for(int i=1;i<=cnt1;i++){
			if(b[Q1[i]].w!=1) continue;
			for(int k=i+1;k<=cnt1;k++){
				if(b[Q1[k]].w!=1) continue;
				for(int j=1;j<=cnt2;j++){
					if(b[Q2[j]].w!=2) continue;
					if(b[Q1[i]].pr+b[Q1[k]].pr<b[Q2[j]].pr){
						return;
					}
				}
			}
		}
		ans++;
		return;
	}
	a[x].w=1;
	dfs(x+1);
	a[x].w=2;
	dfs(x+1);
}

long long ksm(){
	int cf=n;
	long long mi=2,ans=1;
	long long mo=998244353;
	while(cf>0){
		if(cf&1) ans=ans*mi%mo;
		mi=mi*mi%mo;
		cf=cf>>1;
	}
	return ans;
}


int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i].pr);
			b[i].pr=a[i].pr;
		}
		ans=0;
		if(c<=5){
			dfs(1);
			printf("%lld\n",ans);
		}
		if(c==18){
			ans=ksm();
			printf("%lld\n",ans);
		}
	}
	return 0;
}
