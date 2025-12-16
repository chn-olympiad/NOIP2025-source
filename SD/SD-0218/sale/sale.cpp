#include<bits/stdc++.h>
#define int long long
const int N = 5e3+5;
const int mod = 998244353; 
using namespace std;

struct node {
	int val,id,lst,w;
}aa[N];

int c,T,n,m,ans,sum,cnt;
int a[N],dp[N][N*2];

bool cmp(node x,node y){
	if(x.val!=y.val)
		return x.val> y.val;
	if(x.lst!=y.lst)
		return x.lst > y.lst;
	return x.id < y.id;
}

int ksm(int x,int y){
	if(y==1)return x;
	int z = ksm(x,y/2);
	if(y&1)return z*z%mod*x%mod;
	return z*z%mod;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	if(c<=5){
		while(T--){
			cin >> n >> m;
			int mm = m;
			for(int i = 1;i<=n;i++){
				cin >> a[i];
				aa[i].val = a[i]*2;
				aa[i].lst = a[i];
				aa[i].id = i;
			}
			for(int s = 0;s<(1<<n);s++){//0表示价格为2，1表示价格为1 
				for(int i = 1;i<=n;i++){
					aa[i].val = a[i]*2;
					aa[i].id = i;
					aa[i].lst = a[i];
					if(((1<<(i-1))&s)==0){
						aa[i].w = 2;
						aa[i].val/=2;
					}else aa[i].w = 1;
				}
				sort(aa+1,aa+n+1,cmp);
//				for(int i = 1;i<=n;i++)cout << aa[i].val << " ";
//				cout << "\n";
				sum = 0;
				mm = m;
				for(int i = 1;i<=n;i++){
					if(mm>=aa[i].w){
						mm -= aa[i].w;
						sum += aa[i].lst;
					}
				}
				
				//----------------------------
				for(int i = 1;i<=n;i++){
					for(int j = 1;j<=m;j++){
						dp[i][j] = 0;
					}
				}
				for(int i = 1;i<=n;i++){
					for(int j = 0;j<=m;j++){
						if(j<aa[i].w)dp[i][j] = dp[i-1][j];
						else dp[i][j] = max(dp[i-1][j],dp[i-1][j-aa[i].w]+aa[i].lst);
					}
				}
				ans = 0;
				for(int i = 0;i<=m;i++)ans = max(ans,dp[n][i]);
				if(ans == sum)cnt ++;
			}
			cout << cnt << "\n";
			cnt = 0;
		}	
	}else if(c==18){
		while(T--){
			cin >> n >> m;
			for(int i = 1;i<=n;i++)cin >> a[i];
			cout << ksm(2,n) << "\n";
		}
	}
}
	

