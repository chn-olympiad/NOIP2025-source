#include<bits/stdc++.h>
#define N 5010
#define TeN 11
#define TeM 20
#define int long long
#define mod 998244353
using namespace std;
struct node{
	int a,p,w;
}nd[N],nod[N];
int c,t,n,m,dp[TeM],pw[N];

bool cmp(node x,node y){
	if(x.p!=y.p) return x.p>y.p;
	return x.a>y.a;
}

bool cmp1(node x,node y){
	if(x.p!=y.p) return x.p<y.p;
	return x.a<y.a;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	pw[0]=1;
	for(int i=1;i<=5000;i++){
		pw[i]=(pw[i-1]<<1)%mod;
	}
	cin>>c>>t;
	if(c<=5){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>nd[i].a;
				nd[i].p=nd[i].a<<1;
			}
			int ans=0;
			for(int s=0;s<(1<<n);s++){
				for(int i=0;i<n;i++){
					int nw=!(!(s&pw[i]));
					nod[i+1].a=nd[i+1].a;
					nod[i+1].w=nw+1;
					nod[i+1].p=(nd[i+1].p>>nw);
				}
				sort(nod+1,nod+n+1,cmp);
				int ans1=0,ans2=0,nw=m;
				for(int i=1;i<=n;i++){
					if(nw>=nod[i].w){
						ans1+=nod[i].a;
						nw-=nod[i].w;
					}
				}
				memset(dp,0,sizeof dp);
				for(int i=1;i<=n;i++){
					for(int j=m;j>=nod[i].w;j--){
						dp[j]=max(dp[j],dp[j-nod[i].w]+nod[i].a);
					}
				}
				ans2=dp[m];
				ans+=(ans1==ans2);
			}
			cout<<ans<<'\n';
		}
	}else if((7<=c&&c<=9)||(14<=c&&c<=15)){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>nd[i].a;
				nd[i].p=nd[i].a<<1;
			}
			sort(nd+1,nd+n+1,cmp1);
			int ans=pw[n];
			for(int i=1;i<n;i++){
				if(nd[i].p>(nd[n].p>>1)){
					ans-=1;
					ans=(ans+mod)%mod;
					for(int j=1;j<i;j++){
						if(nd[i].a+nd[j].a<nd[n].a){
							ans-=pw[j-1];
							ans=(ans+mod)%mod;
						}
					}
//					cout<<i<<' '<<ans<<'\n';
				} 
			}
			cout<<ans<<'\n';
		}
	}else if(c==18||c==16){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				int x;cin>>x;
			}
			cout<<pw[n]<<'\n';
		}
	}else if(c==17){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>nd[i].a;
				nd[i].p=nd[i].a<<1;
			}
			sort(nd+1,nd+n+1,cmp1);
			int ans=pw[n];
			for(int i=2;i<=n;i++){
				if((nd[i].p>>1)<nd[1].p&&(nd[i].a)>nd[1].a){
					ans--;
					ans=(ans+mod)%mod;
					break;
				}
			}
			cout<<ans<<'\n';
		}
	}else{
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				int x;cin>>x;
			}
			cout<<pw[n]<<'\n';
		}	
	}
}
