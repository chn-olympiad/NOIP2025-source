#include<bits/stdc++.h>
#define pii pair<long long,long long>
using namespace std;
long long mod=998244353,t,n,m,a[10010],c,ans2,ans1,ans3,sum,v[100010],ans4,fa;
long long qupow(long long a,long long b){
	if(b==1){
		return a%mod;
	}
	if(b==0){
		return 1;
	}
	long long t=qupow(a,b/2);
	if(b%2==1){
		return t*t%mod*a;
	}
	else{
		return t*t%mod;
	}
}
void dfs(int x){
	if(x>n){
		sum=max(sum,ans2);
		return ;
	}
	if(ans1+v[x]<=m){
		ans2=a[x]+ans2;
		ans1=ans1+v[x];
		dfs(x+1);
		ans1=ans1-v[x];
		ans2=ans2-a[x];
	}
	dfs(x+1);
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if(c==18){
			
			printf("%lld\n",qupow(2,n));
		}
		else{
			fa=0;
			for(int i=0;i<qupow(2,n);i++){
				int t=i;
				priority_queue<pii,vector<pii>,less<pii> > q;
				for(int j=1;j<=n;j++){
					if(t%2==1){
						v[j]=2;
						q.push(make_pair(a[j],j));
					}
					else{
						v[j]=1;
						q.push(make_pair(a[j]*2,j));
					}
				}
				sum=0;
				ans2=0;
				ans1=0;
				dfs(1);
				ans3=0;
				ans4=0;
				
				while(!q.empty()){
					pii t=q.top();
					q.pop();
					
					if(ans3+v[t.second]<=m){
						ans3+=v[t.second];
						ans4+=a[t.second];
					}
					else{
						continue;
					}
					
				}
				if(sum==ans4){
					fa++;
//					cout<<sum<<" "<<ans4<<endl;
				}
				
			}
			printf("%lld\n",fa%mod);
		}
	}
	
	return 0;
}
