#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=8010;
struct Edge{
	ll to,next;
}e[N];
ll T,n,m,p[N],h[N],idx,u,v,a[N],dp[N];
void add(ll u,ll v){
	e[++idx].to=v;
	e[idx].next=h[u];
	h[u]=idx;
}vector<ll> dfs(ll u){
	vector<ll> res;
	res.push_back(a[u]);
	bool inv[18]={0};
	
	for(ll i=h[u];i;i=e[i].next){
		
		ll to=e[i].to;
	
		if(to==p[u]) continue;
		vector<ll>kk=dfs(to);
		res.insert(res.end(),kk.begin(),kk.end());
	}
	for(ll i:res){
		inv[i]=1;
	
	}
	for(ll i=0;i<=n+1;i++){
		if(!inv[i]){
			dp[u]=i;
			break;
		}
	}
	return res;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		memset(h,0,sizeof h);
		memset(p,0,sizeof p);
		idx=0; 
		scanf("%lld%lld",&n,&m);
		for(ll i=2;i<=n;i++){
			scanf("%lld",p+i);
			add(p[i],i);
		}for(ll i=1;i<=n;i++)
			a[i]=i;
		if(n==1){
			printf("1\n");
		}if(n==2){
			ll ans=-1;
			for(int i1=0;i1<n;i1++)
				for(ll i2=0;i2<n;i2++){
					ll res=0;
					memset(dp,0,sizeof dp);
					a[1]=i1,a[2]=i2;
					dfs(1);
					for(ll i=1;i<=n;i++)
						res+=dp[i];
					ans=max(ans,res);
				}
			printf("%lld\n",ans);
		}if(n==3){
			ll ans=-1;
			for(int i1=0;i1<n;i1++)
				for(ll i2=0;i2<n;i2++)
					for(ll i3=0;i3<n;i3++){
					ll res=0;
					memset(dp,0,sizeof dp);
					a[1]=i1,a[2]=i2,a[3]=i3;;
					dfs(1);
					for(ll i=1;i<=n;i++)
						res+=dp[i];
					ans=max(ans,res);
				}
			printf("%lld\n",ans);
		}if(n==4){
			ll ans=-1;
			for(int i1=0;i1<n;i1++)
				for(ll i2=0;i2<n;i2++)
					for(ll i3=0;i3<n;i3++)
						for(ll i4=0;i4<n;i4++){
					ll res=0;
					memset(dp,0,sizeof dp);
					a[1]=i1,a[2]=i2,a[3]=i3,a[4]=i4;;
					dfs(1);
					for(ll i=1;i<=n;i++)
						res+=dp[i];
					ans=max(ans,res);
				}
			printf("%lld\n",ans);
		}if(n==5){
			ll ans=-1;
			
			for(int i1=0;i1<n;i1++)
				for(ll i2=0;i2<n;i2++)
					for(ll i3=0;i3<n;i3++)
						for(ll i4=0;i4<n;i4++)
							for(ll i5=0;i5<n;i5++)
						{
						
						//          	ll i1=4,i2=3,i3=1,i4=1,i5=0;
					ll res=0;
					memset(dp,0,sizeof dp);
					a[1]=i1,a[2]=i2,a[3]=i3,a[4]=i4,a[5]=i5;;
				//	memset(inv,0,sizeof inv);
					dfs(1);
					
					for(ll i=1;i<=n;i++)
						res+=dp[i];
					ans=max(ans,res);
				//	printf("res:%lld\n",res);
				}
			printf("%lld\n",ans);
		}
		if(n==6){
			ll ans=-1;
			for(int i1=0;i1<n;i1++)
				for(ll i2=0;i2<n;i2++)
					for(ll i3=0;i3<n;i3++)
						for(ll i4=0;i4<n;i4++)
							for(ll i5=0;i5<n;i5++)
							for(ll i6=0;i6<n;i6++)
						{
					ll res=0;
					memset(dp,0,sizeof dp);
					a[1]=i1,a[2]=i2,a[3]=i3,a[4]=i4,a[5]=i5,a[6]=i6;;
					dfs(1);
					for(ll i=1;i<=n;i++)
						res+=dp[i];
					ans=max(ans,res);
				}
			printf("%lld\n",ans);
		}if(n==7){
			ll ans=-1;
			for(int i1=0;i1<n;i1++)
			for(ll i2=0;i2<n;i2++)
			for(ll i3=0;i3<n;i3++)
				for(ll i4=0;i4<n;i4++)
					for(ll i5=0;i5<n;i5++)
							for(ll i6=0;i6<n;i6++)
			for(ll i7=0;i7<n;i7++)				
							
						{
					ll res=0;
					memset(dp,0,sizeof dp);
					a[1]=i1,a[2]=i2,a[3]=i3,a[4]=i4,a[5]=i5,a[6]=i6,a[7]=i7;;
					dfs(1);
					for(ll i=1;i<=n;i++)
						res+=dp[i];
					ans=max(ans,res);
				//	printf("res:%lld\n",res); 
				}
			printf("%lld\n",ans);
		}
		
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

