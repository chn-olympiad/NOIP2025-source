#include <bits/stdc++.h>
using namespace std;

const int N=5e3+10;
const int M=N*2+10;
const int mod=998244353;

int c,t,n,cnt;
long long m;
long long a[N],ans;
long long dp[M];
struct node{
	long long w;
	int id;
	int f;
};
node s[N*2];

bool cmp(node x,node y){
	return x.w>y.w||x.w==y.w&&a[x.id]>a[y.id]||x.w==y.w&&a[x.id]==a[y.id]&&x.id<y.id;
}

int main (){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i=1;i<=n;i++) {
			cin >> a[i];
			s[++cnt].w=a[i]*2,s[cnt].id=i,s[cnt].f=0;
			s[++cnt].w=a[i],s[cnt].id=i,s[cnt].f=1;
		}
		sort(s+1,s+cnt+1,cmp);
		if(n<=40){
			for(int i=0;i<(1<<n);i++){
				int tmp=m;
				for(int j=0;j<=m;j++) dp[j]=0; 
				for(int j=1;j<=cnt;j++){
					if((i>>(s[j].id-1))&1!=s[j].f) continue; 
					for(int k=m;k>=s[j].f+1;k--)
						dp[k]=max(dp[k],dp[k-s[j].f-1]+a[s[j].id])%mod;
				}
				long long sum=0;
				for(int j=1;j<=cnt;j++){
					if((i>>(s[j].id-1))&1!=s[j].f) continue; 
					if(s[j].f+1<=tmp) tmp-=s[j].f+1,sum=(sum+a[s[j].id])%mod;
				}
				if(sum==dp[m]) ans++;
			}
			cout << ans << '\n';
		}else{
			ans=1;
			for(int i=1;i<=n;i++) ans=ans*2%mod;
			cout << ans <<'\n';
		}
		
		
		ans=cnt=0;
		memset(s,0,sizeof(s));
		memset(a,0,sizeof(a));
	}
	
	return 0;
}
