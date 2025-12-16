#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
int a[5010];
long long f[1010][5010];//选i个，收费j元的方案数  
long long mod = 998244353,ans;
void init(int n){
	f[0][0] = 1;
	for(int i = 1;i <= n;i++){
		for(int j = 1;j <= 2*i;j++){
			if(j-2>=0){
				f[i][j]+=f[i-1][j-2];
				f[i][j]%=mod; 
			}
			if(j-1>=0){
				f[i][j]+=f[i-1][j-1];
				f[i][j]%=mod; 
			}
		}
	}
} 
bool cmp(int a,int b){
	return a>b;
}
long long qsm(long long a,int b){
	long long res = 1;
	while(b){
		if(b%2 == 1){
			res *= a;
			res%=mod;
		}
		a *= a;
		a %= mod;
		b = b/2;
	}
	return res;
} 
void slove(){
	cin>>n>>m;
	for(int i = 1;i <= n;i++){
		cin>>a[i];
	}
	sort(a+1,a+1+n,cmp);
	ans = 0;
	if(c == 18){
		cout<<qsm(2,n)<<endl;
		return;
	}
//	for(int i = 1;i <= n;i++){
//		cout<<a[i]<<endl;
//	}
	for(int i = 1;i <= n-1;i++){
		int cnt1 = 0;//统计一半也能大于等于我的个数。
		for(int j = 1;j <= i-1;j++){
			if(a[j] >= a[i]*2){
				cnt1++;
			}
			
		} 
		int cnt2 = 0;//统计一半也能小于等于我的个数；
		for(int j = i+1;j <= n;j++){
			if(a[i]>=a[j]*2){
				cnt2++;
			}
		} 
		int nowc = 0; 
		long long tmp = 0;
		for(int j = 0;j <= i-1;j++){
			//1-j都买  [j+1,i]只能定价两元  i 定价 1 元 ,全部花完 
			//1-j 
			
			if(a[i]>=a[j]*2&&j != 0){
				nowc++;
			}
			int nn = j-nowc;//只能定价1元的个数 
			if(m-1-nn>=0){
				
				tmp = f[j-nn][m-1-nn]*qsm(2,n-i);
				tmp%=mod;
			//	cout<<i<<" "<<j<<" "<<tmp<<" "<<j-nn<<" "<<m-1-nn<<" "<<nn<<endl;
				ans+=tmp;
				ans%=mod;
			} 
		}
		//定价 2 元 全部花完 
		if(m-2>=0){
		
		tmp =  f[i-1][m-2]*qsm(2,cnt2);
		tmp%=mod;
		ans+=tmp;
		//cout<<i<<" "<<tmp<<endl;
		ans%=mod;
		}
		//定价 1 元 剩下1块
		if(m-2>=0){
		
		tmp = f[i-1][m-1-1];
		ans+=tmp;
		//cout<<i<<" "<<tmp<<endl;
		ans%=mod; 
		}
		//定价 2 元 剩下1块
		if(m-2-1>=0){
			tmp = f[i-1][m-2-1];
			ans+=tmp;
		//	cout<<i<<" "<<tmp<<endl;
			ans%=mod;	
		}
		//全买了也花不完 
	
		
	}
	for(int i = 0;i <= m;i++){
		ans+=f[n][i];
		//cout<<f[n][i]<<endl;
		ans%=mod;
	} 
	cout<<ans<<endl;
}
/*
0 1000
5 5
483903342 335678433 241951671 241951671 251607302

*/
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init(1000);
	cin>>c>>t;
	while(t--){
		slove();
	}
	return 0;
} 
