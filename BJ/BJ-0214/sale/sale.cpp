#include<bits/stdc++.h>
using namespace std;

const int maxn=5e3+7;

int v[maxn],w[maxn];
int n,m;
int dp[maxn][2*maxn];
struct node{
	int value,price,num;
}candy[maxn];

bool operator < (const node &x,const node &y){
	if(1.0*x.value/x.price != 1.0*y.value/y.price)return 1.0*x.value/x.price > 1.0*y.value/y.price;
	else if(x.value != y.value) return x.value > y.value;
	return x.num > y.num;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int junk;
	cin >> junk;
	int t;
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin >> v[i];
			candy[i].value = v[i];
			candy[i].num = i;
		}
//		cout << n << " " << m << endl;
		int ANS = 0;
		for(int i=0;i < (1<<n);i++){\
			int M = m;
			memset(dp,0,sizeof(dp));
			for(int j=1;j<=n;j++) candy[j].price=1;
			int CUR = i;
			int bit = 1;
			
			while(CUR){
				if(CUR&1) candy[bit].price = 2;
				bit++;
				CUR >>= 1;
			}
//			for(int j=1;j<=n;j++)cout << w[j] << " ";
//			cout << endl;
//			for(int j=1;j<=n;j++)cout << v[j] << " ";
//			cout << endl;
			sort(candy+1,candy+n+1);
//			for(int j=1;j<=n;j++){
//				cout << candy[j].price << " " << candy[j].value << endl;
//			}
			int ans = 0;
			for(int j=1;j<=n;j++){
//				printf("当前有%d元，需要买%d元\n",M,candy[j].price);
				if(candy[j].price <= M)ans += candy[j].value, M -= candy[j].price;
			}
			for(int j=1;j<=n;j++){
				for(int cur = 1;cur <= m;cur++){
					if(cur < candy[j].price)continue;
					dp[j][cur] = max(dp[j-1][cur],dp[j-1][cur-candy[j].price]+candy[j].value);
				}
			}
//			cout << ans << endl << dp[n][m] << endl;
			if(dp[n][m] == ans){
				ANS++;
//				cout << "T\n";
			}

			
		}
		cout << ANS << endl;
//		cout << "success!\n" << endl;
	}
        return 0;
}
