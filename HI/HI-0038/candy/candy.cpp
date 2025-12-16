#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=100100;

ll n,m,ans=0;
int x[MAXN],y[MAXN];
bool p1[MAXN];
void dfs(ll X,int val){
	if(val>m){
		ans=max(ans,X-2);
		return;
	}
	for(int i=1;i<=n;i++){
		if(p1[i]){	
			p1[i]=0;
			dfs(X+1,val+y[i]);
			p1[i]=1;
		}else{			
			p1[i]=1;
			dfs(X+1,val+x[i]);
			p1[i]=0;
		}
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int num=0;
	for(int i=1;i<=n;i++){
		p1[i]=0;
		scanf("%d%d",&x[i],&y[i]);
		if(x[i]==y[i]) num++;
	}
	if(n<=10) dfs(1,0);
	else if(num==n){
		int mins=x[1];
		for(int i=1;i<=n;i++){
			mins=min(mins,x[i]);
		}
		ans=n/mins;
	}
	printf("%lld",ans);
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
