#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll t,n,m,fa[8005],cnt[8005],x,d[8005],num=1,ans,s[8005][8005];
queue<ll>q;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		ans=num=0;
		for(int i=1;i<=n;i++)cnt[i]=0;
		for(int i=2;i<=n;i++){
			scanf("%lld",&fa[i]);
			s[fa[i]][++cnt[fa[i]]]=i;
		}
		q.push(1);
		d[1]=0;
		while(!q.empty()){
			x=q.front();
			q.pop();
			for(int i=1;i<=cnt[x];i++){
				q.push(s[x][i]);
				d[s[x][i]]=d[x]+1;
			}
		}
		for(int i=1;i<=n;i++){
			if(d[i]==1){
				num=max(num,cnt[i]+2);
				if(cnt[i])ans++;
				ans+=cnt[i]+1;
			}
		}
		ans+=num;
		printf("%lld\n",ans);
	}
	return 0;
}
