#include<bits/stdc++.h>
#define int long long
#define Xuanbo return 0
using namespace std;
const int N=305,M=700,mod=998244353;
int C,T;
int n,m,ans;
int a[N];
int dp[M];
struct NODE{
	int val;
	int id;
	int cs;
	bool operator<(const NODE &otr)const{
		if(val<otr.val)return val>otr.val;
		else if(val==otr.val){
			if(a[id]==a[otr.id]){
				return id<otr.id;//改这了 
			}else{
				return a[id]>a[otr.id]; 
			}
		}else{
			return val>otr.val;
		}
	}
}b[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(cin>>C>>T;T;T--){
		int cnt=0;
		ans=0;
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		memset(b,0,sizeof b);
		for(int j=0;j<=(1<<n)-1;j++){
			cnt++;
			//cout<<'\n';
			for(int k=0;k<n;k++){
				int cst;
				if(j&(1<<k))cst=2;
				else cst=1;
				for(int i=m;i>=0;i--){
					if(i-cst>=0)dp[i]=max(dp[i],dp[i-cst]+a[k]);
				}
			}
			for(int i=0;i<n;i++){
				b[i].val=a[i],b[i].id=i;
				if(!(j&(1<<i))){//折价1 
					b[i].cs=1;//打折后的花费 
					b[i].val*=2;
				}else{//折价2 
					b[i].cs=2;
				}
				//cout<<"i:"<<i<<" v:"<<b[i].val<<'\n';
			}
			sort(b,b+n);
			int tem=m;
			int sum=0;
			//cout<<"tem:"<<tem<<'\n';
			for(int i=0;i<n;i++){//&&tem-b[i].cs>=0
				if(tem-b[i].cs>=0){
					tem-=b[i].cs;
					sum+=a[b[i].id];
				}
			}
//			for(int i=0;i<n;i++){
//				if(j&(1<<i))cout<<1;
//				else cout<<0;
//			}
			//cout<<'\n';
			//cout<<"sum:"<<sum<<" dp:"<<dp[m]<<'\n';
			if(sum==dp[m]){//cout<<"&"<<'\n';
				ans++;
			}
//			else if(!dp[m]&&sum==dp[m-1]){
//				ans++;
//			}
			for(int i=0;i<=m;i++){
				dp[i]=0;
			}
		}
		//cout<<"cnt:"<<cnt<<'\n';
		cout<<ans%mod<<'\n';
	}
	Xuanbo;
}
/*
0 1
3 2
1 3 5

0 1
5 2
349819260 357654786 353737023 707474046 384461657

707474046
384461657
*/
