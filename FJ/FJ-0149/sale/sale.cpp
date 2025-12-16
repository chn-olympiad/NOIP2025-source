#include<bits/stdc++.h>
#include<vector>
using namespace std;
constexpr int mod=998244353,N=5e4+5;
int a[N],sp[N];long long dp[N];
struct node{
	double p;
	int l;
}tp[N];
bool cmp(node a,node b){
	if(a.p==b.p){
		return a.l>b.l;
	}
	return a.p>b.p;
}
long long qpow(long long x,int y){
	long long ans=0;
	while(y){
		if(y&1){
			ans*=x;
			ans%=mod;
		}
		x*=x;
		x%=mod;
		y>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id,T,n,m,k,cnt;
	long long ansnow;
	cin>>id>>T;
	while(T--){
		cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if((7<=id&&id<=9)||id==14||id==15){//m==2
			if(n<=2){
				cout<<qpow(2,n-1)<<"\n";
			}else{//m>=3
				cout<<qpow(2,n-2)<<"\n";
			}
		}else if(id<=5){
			for(int i=0;i<(1<<n);i++){
				k=m,ansnow=0;
				for(int j=1;j<=m;j++){
					dp[j]=-1e18;
				}
				for(int j=1;j<=n;j++){
					if((i&(1<<j-1))){
						tp[j]={a[j]*1.0/2,2};
					}else{
						tp[j]={a[j]*1.0,1};
					}
//					cout<<tp[j].p<<"  ";
				}
				sort(tp+1,tp+1+n,cmp);
				for(int j=1;j<=n;j++){
					if(k>=tp[j].l){
						k-=tp[j].l;
						ansnow+=tp[j].p*tp[j].l;
					}
				}
				for(int i=1;i<=n;i++){
					for(int j=m;j>=tp[i].l;j--){
						dp[j]=max(dp[j-tp[i].l]+(long long)(tp[i].p*tp[i].l),dp[j]);
//						cout<<dp[j]<<" \n"[j==tp[i].l];
					}
				}
//				cout<<dp[m]<<"\n";
				if(ansnow<dp[m]){
					cnt++;
				}
			}
			cout<<(1<<n)-cnt<<"\n";
		}else{
			cout<<qpow(2,n-1)<<"\n";
		}
	}
}
/*
0 1
3 2
1 3 5

*/
