#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int n,m;
int a[5009];
int w[5009];
int dp[20009];
int cnt;
const unsigned int MOD=998244353;
int sdp(){
	for(int i=1;i<=m;i++){
		dp[i]=0;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
	return dp[m];
}
struct cd{
	int ai,wi;
};
cd cdn[5009];
bool cmp(const cd&a,const cd&b){
	double xa=a.ai/a.wi;
	double xb=b.ai/b.wi;
	if(xa>xb) return true;
	if(xa<xb) return false;
	return a.ai>b.ai;
	
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			cdn[i].ai=a[i];
			cdn[i].wi=w[i];
		}
		sort(cdn+1,cdn+n+1,cmp);
		int ans=0,newm=m;
		for(int i=1;i<=n;i++){
			if(newm>=cdn[i].wi){
				newm-=cdn[i].wi;
				ans+=cdn[i].ai;
			}
			if(newm==0) break;
		}
		/*for(int i=1;i<=n;i++){
			cout<<w[i]<<" ";
		}
		cout<<ans<<" "<<sdp()<<endl;*/
		if(ans==sdp()){
			cnt++;
			cnt%=MOD;
		}
		return;
	}
	w[x]=2;
	dfs(x+1);
	w[x]=1;
	dfs(x+1);
	return ;
}
void solvebl(){
	for(int t=1;t<=T;t++){
		cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<cnt<<endl;
	}
}
bool cmp2(const int&a,const int&b){
	return a>b;
}
int qpow(int x,int y){
	if(y==0) return 1; 
	if(y==1) return x;
	int answ=qpow(x,y/2)%MOD;
	return y&1?answ*answ*x:answ*answ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	if(1<=c and c<=5){
		solvebl();
	}else if(c==18){
		int ans=1;
		for(int t=1;t<=T;t++){
			ans=1;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=MOD;
			}
			cout<<ans<<endl;
		}
	}else if((7<=c and c<=9) or (14<=c and c<=15)){
		int ans=1,dans=0,maxn=0,k=0,stk=n+1;
		for(int t=1;t<=T;t++){
			bool fag=0;
			dans=0;
			ans=1;
			maxn=0;
			k=0;
			stk=n+1;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=MOD;
			}
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+n+1,cmp2);
			maxn=a[1];
			double maxn2=maxn/2;
			for(int i=2;i<=n;i++){
				if(a[i]<maxn and a[i]>maxn2){
					stk=i;
					break;
				}
			}
			if(stk==n+1){
				cout<<ans<<endl;
				continue;
			}
			for(int i=stk+1;i<=n;i++){
				if(a[i]<=maxn2){
					k=i-stk;
					fag=1;
					break;
				}
			}
			if(!fag){
				cout<<ans-(n-stk+1);
			}
			int r=n;
			for(int i=stk;i<=stk+k-1;i++){
				//cout<<a[r]<<" "<<a[i]<<" "<<maxn<<endl;
				while(a[r]+a[i]<maxn and r>stk+k-1){
					r--;
				}
				dans=dans+qpow(2,n-r)%MOD;
				dans%=MOD;
			}
			if(ans-dans<0){
				cout<<ans-dans+MOD<<endl;
			}else{
				cout<<ans-dans<<endl;
			}
		}
	}else{
		int ans=1;
		for(int t=1;t<=T;t++){
			ans=1;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=MOD;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
//11:17 24pts
//12:48 40pts jixian
//goodbye OI
//I hope I can get 2=
