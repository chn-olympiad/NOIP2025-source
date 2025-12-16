#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define fir first
#define sec second
#define pii pair<int,int>
const int N=5e3+7;
const int inf=0x3f3f3f3f;
const int mod=998244353;

void inputtt(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}

inline int read(){
	int r=0,w=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		r=10*r+c-'0';
		c=getchar();
	}
	return r*w;
} 

int n,m;
int a[N];

ll qpow(ll A,ll B){
	ll res=1;
	while(B){
		if(B&1){
			res*=A;
			res%=mod;
		}
		A*=A;
		A%=mod;
		B>>=1;
	}
	return res;
}

ll inv(int x){
	return qpow(x,mod-2);
}

bool cmp(int A,int B){
	return A>B; 
}

int dfp[N];
ll ans;

struct thingg{
	int v,id,hea,now;
};

bool cmp2(thingg A,thingg B){
	if(A.v !=B.v )return A.v>B.v ;
	return A.hea <B.hea ; 
}

thingg th[N];
ll dp[110];

bool check(){
	
	
	for(int i=1;i<=n;i++){
		th[i].id =i;
		th[i].v =a[i]/dfp[i];
		th[i].hea =a[i];
		th[i].now =dfp[i];
	}
	
	ll re=m,val=0;
	
	sort(th+1,th+n+1,cmp2);
	
//	for(int i=1;i<=n;i++){
//		printf("i=%d v=%d hea=%d now=%d\n",i,th[i].v,th[i].hea,th[i].now );
//	}
//	cout<<endl;
	
	for(int i=1;i<=n;i++){
		if(re>=th[i].now){
			val+=th[i].hea ;
			re-=th[i].now ;
		}
	} 
	memset(dp,0,sizeof(dp));
	
	for(int i=1;i<=n;i++){
		for(int j=m;j>=dfp[i];j--){
			dp[j]=max(dp[j],dp[j-dfp[i]]+a[i]);
		}
	}
	
//	printf("val=%lld\n",val);
//	printf("    %lld\n",dp[m]);
	
	
	
	if(dp[m]==val){
//		printf("yes\n");
		return true;
	}
	return false;
	
}

void dfs(int dep){
	
	if(dep==n+1){
		if(check()){
			ans++;
			ans%=mod;
		}
		return;
	}
	
	dfp[dep]=1;
	dfs(dep+1);
	dfp[dep]=2;
	dfs(dep+1);
}

int main(){
	
	inputtt();
	
	int c,t;
	
	c=read();t=read();
	while(t--){
		n=read();m=read();
		ans=0;
		
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		
		sort(a+1,a+n+1,cmp);
		
		if(n<=10){
			dfs(1);
			printf("%d\n",ans);
		}
		
	}
	
	return 0;
} 
/*

0 1
3 2
1 3 5
*/
