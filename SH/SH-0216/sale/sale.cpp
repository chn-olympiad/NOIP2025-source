#include<bits/stdc++.h>
#define int long long
using namespace std;

const int Max_N = 5e3 + 10, Max_M = 1e4 + 10; 
const int P=998244353;
int c, t, n, m, ans, a[Max_N], dp[Max_N], C[Max_M][Max_M];

bool cmp(int a, int b);
int ef(int k);
int ksm(int a,int b);
void init(int x);

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init(1e4);
	cin >> c >> t;
	while(t--){
		ans = 0;
		cin >> n >> m;
		for(int i = 1; i <= n; i++)cin >> a[i];
		sort(a+1, a+n+1,cmp);
		//枚举购买了多少个最左边的
		//m-i即为购买了2的数量 
		for(int i = (m >> 1) + (m%2); i <= m; i++){
			int ls = i - (i << 1) + m;
			if(ls == 0){
				ans++;continue;
			}
			for(int j = ls;j <= i;j++){
				//最小的 w[i]=1 在j上 二分来找 最大的小于等于
				//a[j]>>1的数
				int plc=ef(a[j]);
				//while(a[plc]== (a[j]<<1))plc++;
				//cout << i << " " << j <<" " << plc << " " <<ls << " "<< C[i][ls] <<" "<< ksm(2, n - plc) << "\n";
				ans += C[i][i - ls] * ksm(2, n - plc);  
			} 
		}
		cout << ans << "\n";
	}
}

bool cmp(int a, int b){
	return a>b;
}
int ef(int k){
	int l=1, r=n;
	while(l < r){
		int mid=(l + r + 1) >> 1;
		if((a[mid] << 1)>k){
			l=mid;
		}else r=mid-1;
	}
	return l;
}

void init(int x){
	for(int i=1;i<=x;i++){
		C[i][1]=1;
		for(int j=2;j<=x;j++){
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%P;
		}
	}
}

int ksm(int a,int b){
	if(b==0)return 1;
	if(b==1)return a;
	int k=ksm(a,b>>1);
	if(b%2==1){ 
		return ((k*k)%P*a)%P;
	}else{
		return (k*k)%P;
	}
}
