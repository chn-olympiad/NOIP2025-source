#include<bits/stdc++.h>
using namespace std;

struct mynode{
	int id,num,xing,worth;
};

const int N=1e5+5;
int c,t,n,m,maxn,dp[N],x[N],y[N];
mynode cnt[N];

bool cmp(mynode res1,mynode res2){
	if(res1.xing!=res2.xing){
		return res1.xing>res2.xing;
	}
	else if(res1.num!=res2.num){
		return res1.num>res2.num;
	}
	return res1.id<res2.id;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i];
		y[i]=i;
	}
	int tot=1<<n;
	for(int i=0;i<tot;i++){
		memset(dp,0,sizeof(dp));
		for(int j=1;j<=n;j++){
			cnt[j].num=x[j];
			cnt[j].id=y[j];
		}
		for(int j=0;j<n;j++){
			cnt[j+1].worth=((i>>j)&1)+1;
			if(cnt[j+1].worth==1){
				cnt[j+1].xing=cnt[j+1].num*2;
			}
			else{
				cnt[j+1].xing=cnt[j+1].num;
			}
		}
		stable_sort(cnt+1,cnt+n+1,cmp);
		int res=1,ans=0,opt=m;
		while(res<=n){
			if(opt-cnt[res].worth<0){
				res++;
				continue;
			}
			opt=opt-cnt[res].worth;
			ans=ans+cnt[res].num;
			res++;
		}
		for(int j=1;j<=n;j++){
			for(int k=m;k>=cnt[j].worth;k--){
				dp[k]=max(dp[k-cnt[j].worth]+cnt[j].num,dp[k]);
			}
		}
		if(ans==dp[m]){
			maxn++;
		}
	}
	printf("%d",maxn);
	return 0;
}
