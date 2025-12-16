#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,a[5005],ans;
const int mod=998244353;
struct node{
	int ai,w;
	double w2;	
}aa[5005];
int dp[5005][5005];
bool cmp(node A,node B){
	return A.w2>B.w2;
}
bool check(int mask){
	long long sum=0,mmm=m,mm=m;
	for(int j=0;j<n;j++){
		aa[j].w2=double(aa[j].ai);
		aa[j].w=bool(mask&(1<<(n-j-1)))+1;
		aa[j].w2/=double(aa[j].w);
	}
	
//	for(int i=0;i<n;i++){
//		cout<<"w"<<i+1<<"="<<aa[n-i-1].w<<" ";
//	}cout<<endl;
	
	sort(aa,aa+n,cmp);
	for(int i=0;i<n;i++){
		if(mmm>=aa[i].w){
			mmm-=aa[i].w;
			sum+=aa[i].ai;
//			cout<<' '<<mmm<<' '<<aa[i].ai<<"\n";
		}
	}
	
//	cout<<"sum="<<sum<<endl;
	
	memset(dp,0,sizeof dp);
	for(int i=0;i<n;i++){
		for(int j=mm;j>=aa[i].w;j--){
			dp[i][j]=max(dp[i-1][j],dp[i-1][j-aa[i].w]+aa[i].ai);
		}
	}
//	for(int i=0;i<n;i++){
//		for(int j=1;j<=m;j++){
//			cout<<dp[i][j]<<' ';
//		}cout<<endl;
//	}


	if(sum>=dp[n-1][mm]) return 1;
	return 0;
}
signed main(){
    ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
        cin>>n>>m;ans=0;
        for(int i=0;i<n;i++) cin>>aa[i].ai;
        for(int mask=0;mask<(1<<n);mask++) ans=(ans+check(mask))%mod;
    	cout<<ans<<endl;
    }
	return 0;
}
