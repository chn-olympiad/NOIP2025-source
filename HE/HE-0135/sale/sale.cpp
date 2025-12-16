#include<bits/stdc++.h>
using namespace std;

int c,T;
int n,m;
const int N=5e3+5,mod=998244353;
long long ans=0; 
long long dp[N];
struct node{
	int a,w,id;//原价，清仓价
	double xjb;//性价比 
}s[N],ss[N]; 

bool cmp1(node x,node y){//性价比从大到小排序 
	if(x.xjb==y.xjb and x.a==y.a) return x.id<y.id;
	if(x.xjb==y.xjb) return x.a>y.a;
	return x.xjb>y.xjb;
}

bool cmp2(node x,node y){//原价从大到小排序 
	return x.a>y.a; 
}

void dfs(int pos){
	if(pos>n){
		for(int i=1;i<=n;i++){
//			cout<<s[i].w<<" ";	
			ss[i]=s[i];
		}
//		cout<<endl;
		
		for(int i=1;i<=n;i++) ss[i].xjb=1.0*ss[i].a/ss[i].w;
		sort(ss+1,ss+1+n,cmp1);
		long long sum1=0,sum2=0;int mon=m;
		//小R 
		for(int i=1;i<=n;i++){
			if(mon>=ss[i].w){
				sum1+=ss[i].a;
				mon-=ss[i].w;
			}
		}
		mon=m;
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=mon;j>=s[i].w;j--){
				dp[j]=max(dp[j],dp[j-s[i].w]+s[i].a);
			}
		}
		sum2=dp[mon];
//		cout<<sum1<<" "<<sum2<<" sssssss"<<endl;
		if(sum1>=sum2){
			ans=(ans%mod+1)%mod;
//			cout<<" **********"<<endl;
		}

		return;
	}
	
	s[pos].w=1;
	dfs(pos+1);
	s[pos].w=0;
	
	s[pos].w=2;
	dfs(pos+1);
	s[pos].w=0;
}


int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>T;
	while(T--){
		//多测清空
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>s[i].a;
			s[i].id=i;
		}
		ans=0;
		//枚举定价方案
		dfs(1); 
		cout<<ans%mod<<endl;
	}
	
	
	
	return 0;
} 
