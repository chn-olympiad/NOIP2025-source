#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int c,t;
long long n,m;
int prex[100100],enx[100100];
long long dp[5100][12000],sum=0;//dp[1][j]为不使用i造成的价格为j的方案数 
bool w1[5011],w2[5011];
struct node{
	long long xy,x,id,w;
}arr[100100];
long long ksm(long long p){
	long long a=2,ans=1;
	while(p){
		if(p%2==1){
		 ans*=a%mod;ans%=mod;
		}
		p/=2;
		a=(a%mod)*(a%mod)%mod;
	}
	return ans;
}
bool cmp(node a,node b){
	if(a.x!=b.x) return a.x>b.x;
	else return a.id<b.id;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		long long ans=0;
		cin>>n>>m;
		memset(arr,0,sizeof(arr));memset(prex,0,sizeof(prex));memset(enx,0,sizeof(enx));
		for(int i=1;i<=n;i++){
			cin>>arr[i].x;
			arr[i].xy=arr[i].x;
			arr[i+n].xy=arr[i].xy;
			arr[i].w=2;
			arr[n+i].x=arr[i].x*2;
			arr[i].id=i;
			arr[n+i].w=1;
			arr[n+i].id=i;
		}
		
		sort(arr+1,arr+1+2*n,cmp);
		for(int i=1;i<=2*n;i++){
			if(arr[i].w==1) prex[i]=i;
			else prex[i]=prex[i-1];
		}
		for(int i=2*n;i>=1;i--){
			if(arr[i].w==1) enx[i]=i;
			else enx[i]=enx[i+1];
		}
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++) dp[i][0]=1;
		for(int i=1;i<=2*n;i++){
			
			//尝试在此处处理dp 
			if(w1[arr[i].id]==0&&w2[arr[i].id]==0) sum++;
			if(arr[i].w==1) w1[arr[i].id]=1;
			if(arr[i].w==2) w2[arr[i].id]=1;
			if(w1[arr[i].id]&&w2[arr[i].id]&&arr[i].w==1){
				for(int s=0;s<=m;s++){for(int j=1;j<=n;j++){if(j!=arr[i].id) dp[j][s]+=dp[j][s+1]-dp[arr[i].id][s+1];}}
			}
			else{
			
			for(int s=m;s>=0;s--){
				for(int j=1;j<=n;j++){
					if(j!=arr[i].id && ((w1[arr[i].id]&&w2[arr[i].id])==0 ) ){//id是arr[i].id的首次出现 
						if(w1[arr[i].id]&&s>=1) dp[j][s]+=dp[j][s-1];
						if(w2[arr[i].id]&&s>=2) dp[j][s]+=dp[j][s-2];
					}
					if(j!=arr[i].id&&w1[arr[i].id]&&w2[arr[i].id]){//二次出现 
						//if(arr[i].w==1) dp[j][s]+=dp[j+1][s]-dp[i+1][s];
						if(arr[i].w==2&&s>=1) dp[j][s]+=dp[j][s-1]-dp[arr[i].id][s-1];
					}
				}
			}
			
			
			}
			///////////////////////////////////////
			if(arr[i].w==2){
				int pre=prex[i],en=enx[i];
				if(arr[pre].id==i) pre=prex[pre-1];
				if(arr[en].id==i) en=enx[en+1];
				if(arr[pre].xy+arr[en].xy>=arr[i].xy) continue;
				//问题转化为用前面的1和2凑出m-1的方案数
				//尝试使用dp进行求解
				ans+=dp[arr[i].id][m-1]*ksm(n-sum)%mod;
				
			}
		}
		cout<<(ksm(n)-ans+mod)%mod<<endl;
		//cout<<1<<endl;*/
		
		
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
23 
*/
/*
maybe I'm truly a xiaolaji
It may be my last two time to join noip
I use only 0.7hours to solve the first problem
but I cannot solve the second
aaaaaaaaaa
I think I almost got the true answer,but I cannot do this small dp
aaaaaaaaa
what I only want is my T1 can AC
please ,CCF

goodbye
*/
