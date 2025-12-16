#include<bits/stdc++.h>
#define endl '\n'
#define int long long
#define nt(x) (x&1)
#define P pair<int,int>
using namespace std;
bool MB1;
const int N=5010,M=2*N,MOD=998244353;
int dp[2][M],ddp[2][M],n,m,ans;
P a[N];
void add(int &x,int y){
	x+=y;
	if(x>=MOD) x-=MOD;
}
bool cmp(P x,P y){
	if(x.first!=y.first) return x.first<y.first;
	return x.second>y.second;
}
bool check(P x,P y,P z,int op){
	//cout<<"check is"<<x.fi
	if(op==1){
		if(x.first>y.first&&x.first>y.first*2) return 1;
		if(x.first>y.first&&x.first==y.first*2&&x.second<y.second) return 1;
		return 0;
	}
	else if(op==2){
		bool df=x.first>y.first||(x.first==y.first&&x.second<y.second);
		bool f=df&&(x.first<y.first*2||(x.first==y.first*2&&x.second>y.second));
		if(f){
			if(x.first>z.first||(x.first==z.first&&x.second<z.second)) return 1;
			return 0;
		}
		return 0;
	}
	else if(op==3){
		bool f=x.first<y.first||(x.first==y.first&&x.second>y.second);
		if(f){
			bool f1=(x.first>z.first||(x.first==z.first&&x.second<z.second));
			if(f1) return 1;
			return 0;
		}
		return 0;
	}	
	else if(op==4){
		bool f=x.first<y.first||(x.first==y.first&&x.second>y.second);
		if(f){
			bool f1=(x.first*2>z.first||(x.first*2==z.first&&x.second<z.second));
			bool f2=x.first<z.first||(x.first==z.first&&x.second>z.second) ;
			if(!f2) return 0;
			if(f1) return 1;
			return 0;
		}
		return 0;		
	}
	else if(op==5){
		bool f=x.first*2<z.first||(x.first*2==z.first&&(x.second>z.second));
		if(f) return 1;
		return 0;
	}
	else if(op==6){
		bool df=x.first>y.first||(x.first==y.first&&x.second<y.second);
		bool f=df&&(x.first<y.first*2||(x.first==y.first*2&&x.second>y.second));
		if(f){
		if(x.first<z.first||(x.first==z.first&&x.second>z.second)) return 1;			
		}

		return 0;
	}
}
int fast_pow(int x,int num){
	int ans=1;
	while(num){
		if(num&1) ans=ans*x%MOD;
		x=x*x%MOD;
		num>>=1;
	}
	return ans;
}

void solve(){
	cin>>n>>m;
	ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].first;a[i].second=i;
	}
	sort(a+1,a+1+n,cmp);
	//int sum=0;
	for(int i=1;i<=n;i++){

		for(int j=i+1;j<=n;j++){
			if(a[j].first*2>a[i].first&&a[j].first!=a[i].first){
				int dta=a[j].first-a[i].first;
				//cout<<"ok is"<<a[j].first<<" "<<a[i].first<<" "<<i<<" "<<j<<endl; 
				memset(dp,0,sizeof dp);
				dp[0][0]=1;
				int num=0,sum=0;
				for(int k=1;k<=n;k++){
					if(k==i||k==j) continue;
					/*cout<<"num is"<<endl;
					cout<<a[k].first<<" "<<a[k].second<<endl;
					cout<<a[i].first<<" "<<a[i].second<<endl;
					cout<<a[j].first<<" "<<a[j].second<<endl;
					cout<<"check is"<<endl;*/
					if(check(a[k],a[i],a[j],1)){
						num++;sum+=2;
						memset(dp[nt(num)],0,sizeof dp[nt(num)]);
						for(int z=0;z<=sum;z++){
							if(z>=1) add(dp[nt(num)][z],dp[nt(num-1)][z-1]);
							if(z>=2) add(dp[nt(num)][z],dp[nt(num-1)][z-2]);
						}
						//cout<<1<<endl;
					}
					else if(check(a[k],a[i],a[j],2)){
						num++;sum+=2;
						memset(dp[nt(num)],0,sizeof dp[nt(num)]);
						for(int z=0;z<=sum;z++){
							if(z>=1) add(dp[nt(num)][z],dp[nt(num-1)][z-1]);
							if(z>=2) add(dp[nt(num)][z],dp[nt(num-1)][z-2]);
						}
						//cout<<2<<endl;
					}
					else if(check(a[k],a[i],a[j],3)){
						num++,sum+=2;
						memset(dp[nt(num)],0,sizeof dp[nt(num)]);
						for(int z=0;z<=sum;z++){
							if(z>=2) add(dp[nt(num)][z],dp[nt(num-1)][z-2]);
						}
						//cout<<3<<endl;
					}
					else if(check(a[k],a[i],a[j],4)){
						num++;
						memset(dp[nt(num)],0,sizeof dp[nt(num)]);
						if(dta>a[k].first){
							for(int z=0;z<=sum;z++){
								add(dp[nt(num)][z],dp[nt(num-1)][z]);
							}							
						}

						//cout<<4<<endl;
					}
					else if(check(a[k],a[i],a[j],5)){
						num++;
						memset(dp[nt(num)],0,sizeof dp[nt(num)]);
						for(int z=0;z<=sum;z++){
							add(dp[nt(num)][z],dp[nt(num-1)][z]%MOD);							
							if(dta>a[k].first){
								add(dp[nt(num)][z],dp[nt(num-1)][z]%MOD);							
							}

						}
						//cout<<5<<endl;
					}
					else if(check(a[k],a[i],a[j],6)){
						num++;sum++;
						memset(dp[nt(num)],0,sizeof dp[nt(num)]);
						for(int z=0;z<=sum;z++){
							//if(dta>a[k].first)
							add(dp[nt(num)][z],dp[nt(num-1)][z]%MOD);
							//if(z>=1) add(dp[nt(num)][z],dp[nt(num-1)][z-1]);
						}
						//cout<<6<<endl;							
					}
				}
				if(m>=2)add(ans,dp[nt(num)][m-2]);
			}
		}	
	}
	cout<<(fast_pow(2,n)-ans+MOD)%MOD<<endl;
}


bool MB2;
void start(){
	#ifdef GNF
	freopen("1.in","r",stdin);
	//freopen("1.out","w",stdout);
	#endif
}
void end(){
	cerr<<endl;
	cerr<<fixed<<setprecision(3)<<(double)clock()/CLOCKS_PER_SEC*1000.0<<"ms"<<endl;
	cerr<<abs(&MB2-&MB1)/1024.0/1024.0<<"MB"<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	start();
   	int c,t;cin>>c>>t;
   	while(t--) solve();

	end();
}

