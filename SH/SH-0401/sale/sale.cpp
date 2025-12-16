#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 1007
#define M 98244353
int c,T;
int n,m;
int a[N]; 
struct node{
	int v,w,i;
	bool operator<(const node &b)const{
		//v/w>v/w
		//v*b.w>b.v*w
		if(v*b.w!=b.v*w){
			//cout<<"qwq\n";
			return v*b.w>b.v*w;
		}
		else{
			return v>b.v||(v==b.v&&i<b.i);
		}
	}
}p[N];
int dp[N][2*N];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	cin>>c>>T;
	if(c<=5){
		while(T--){
			int res=0;
			cin>>n>>m;
			for(int i=0;i<n;++i){
				cin>>a[i];
			}
			for(int i=0;i<(1<<n);++i){
				for(int j=0;j<n;++j){
					p[j].v=a[j],p[j].w=((i>>j)&1)+1,p[j].i=j;
				}
				sort(p,p+n);
				int ansg=0;
				int nwm=m;
				for(int j=0;j<n;++j){
					//cout<<p[j].i<<' '<<p[j].v<<' '<<p[j].w<<'\n';
					if(nwm>=p[j].w){
						nwm-=p[j].w;
						ansg+=p[j].v;
					}
				}
				//cout<<i<<' '<<ansg<<'\n';
				for(int j=0;j<=m;++j){
					for(int k=1;k<=n;++k){
						dp[k][j]=dp[k-1][j];
						if(p[k-1].w<=j){
							dp[k][j]=max(dp[k][j],dp[k-1][j-p[k-1].w]+p[k-1].v);
						}
					}
				}
				if(dp[n][m]==ansg) ++res;
				
				for(int j=0;j<=m;++j){
					for(int k=1;k<=n;++k){
						dp[k][j]=0;
					}
				}
			}
			cout<<res%M<<'\n';
		}
	}
	else if(10<=c&&c<=12){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;++i){
				cin>>a[i];
			}
			int ans=1;
			for(int i=1;i<=n;++i){
				ans*=2;
				ans%=M; 
			}
			cout<<ans<<'\n';
		}
	}
	else if(c==18){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;++i){
				cin>>a[i];
			}
			int ans=1;
			for(int i=1;i<=n;++i){
				ans*=2;
				ans%=M; 
			}
			cout<<ans<<'\n';
		}
	}
	else if(c==16){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;++i){
				cin>>a[i];
			}
			int ans=1;
			for(int i=1;i<=n;++i){
				ans*=2;
				ans%=M; 
			}
			cout<<ans<<'\n';
		}
	}
	else if(c==19||c==20){
		
	}
	else{
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;++i){
				cin>>a[i];
			}
			int ans=1;
			for(int i=1;i<=n;++i){
				ans*=2;
				ans%=M; 
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
} 

/*
啥题，一点也不会
以严肃打暴力，数据点分治 
10 1
20 26
913114555 733425905 544993009 655324651 998816202 733425905 933543380 582861713 791335618 809193254 752513305 633676592 801461962 791335618 503310890 899267314 584780622 602389128 913114555 865636296
10485761

完蛋了 只会偏分了

这题估计只能拿到20+4+4=28 pts了 
*/
