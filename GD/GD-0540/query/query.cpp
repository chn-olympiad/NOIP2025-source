#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define x first
#define y second
int qu[500005];
int qi[500005]={0};
pair<int,int>an[1050];
int ans[3004][500005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)scanf("%lld",&qu[i]);
	for(int i=1;i<=n;i++)qi[i]=qi[i-1]+qu[i];
	int q;
	cin>>q;
	for(int i=1;i<=q;i++){
		scanf("%lld%lld",&an[i].x,&an[i].y);
	}
	bool flag=1;
	int maxq=0;
	for(int i=1;i<=q;i++){
		maxq=max(maxq,an[i].y);
		if(an[i].y>=35){
			flag=0;
		}
	}
	if(flag||n<10005){
		for(int i=1;i<=maxq;i++){
			for(int j=1;j<=n;j++){
				ans[i][j]=-1e18;
				for(int k=1;k<=i;k++){
					if(j-k>=0&&i-k+j<=n)
					ans[i][j]=max(ans[i][j],qi[j-k+i]-qi[j-k]);
				}
			}
		}
		for(int i=1;i<=q;i++){
			unsigned long long ans2=0;
			for(int k=1;k<=n;k++){
				int maxx=-1e18;
				for(int j=an[i].x;j<an[i].y;j++){
					maxx=max(maxx,ans[j][k]);
				}
				__int128 tem=maxx;
				tem*=k;
				__int128 tem2=1;
				tem2<<=64;
				tem+=tem2;
				tem+=tem2;
				tem+=tem2;
				tem+=tem2;
				tem%=tem2;
				ans2^=tem;
				
			}
			cout<<ans2<<'\n';
		}
	}
	return 0;
} 
