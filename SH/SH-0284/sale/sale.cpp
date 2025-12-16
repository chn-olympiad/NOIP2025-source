#include <bits/stdc++.h>
using namespace std;
int c,T;
long long a[5007];
int p[5007];
const long long mod = 998244353;
struct Candy{
	long long i,a,b;
	double t;
};
bool cmp(Candy a,Candy b){
	if(a.t != b.t)
		return a.t > b.t;
	else if(a.a != b.a)
		return a.a > b.a;
	else
		return a.i < b.i;
}
long long qpow(long long n,int m){
	long long ans = 1;
	while(m){
		if(m & 1) ans = ans * n % mod;
		n = n * n %mod;
		m = (m >> 1);
	}
	return ans %mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin >> c >> T;
	
	while(T){
		T--;
		
		int n,m;
		cin >> n >> m;
		for(int i = 1; i<= n;i++) cin >> a[i];
		
		if(c >= 1 && c <=5){
			int sum = 0;
			int mt = m;
			
			for(int k = 0;k <= ((1<<n)-1);k++){
				int mm = mt;
				int kkk = k;
				int cnt = 1;
				
				while(kkk || cnt <= n){
					if(kkk & 1) p[cnt] = 2;
					else p[cnt] = 1;
					kkk = (kkk>>1);
					cnt ++;
				}
				vector<Candy> vc;
				
				for(int i = 1;i <= n;i++)
					vc.push_back({i,a[i],p[i],(double)(a[i]/p[i])});
					
				sort(vc.begin(),vc.end(),cmp);
				
				long long nowp = 0;
				for(int i = 0;i < vc.size() && mm > 0;i++){
					if(mm >= vc[i].b){
						mm -= vc[i].b;
						nowp += vc[i].a;
					}
				}
				
				mm = mt;
				
				long long dp[22];
				memset(dp,0,sizeof(dp));
				long long nowpp = 0;
				for(int i = 0;i < vc.size() ;i++)
					for(int j = mm;j>= vc[i].b;j--)
						dp[j] = max(dp[j],dp[j - vc[i].b] + vc[i].a);
				nowpp = dp[mm];
				
				if(nowpp == nowp) sum++;
				
			}
			
			cout << sum % mod <<endl;	
		}
		
		else if(c == 16 || c == 18) 
			cout << qpow(2,n) % mod <<endl; 
		
		else if(c == 17){

			int mt = m;
			
			sort(a + 1,a + n + 1);
			bool falg = 0;
			
		
			p[1] = 1;
			for(int i = 2;i <= n;i++) p[i] = 2;  
			
			int mm = mt;
		
			vector<Candy> vc;
			
			for(int i = 1;i <= n;i++)
				vc.push_back({i,a[i],p[i],(double)(a[i]/p[i])});
				
			sort(vc.begin(),vc.end(),cmp);
			
			long long nowp = 0;
			for(int i = 0;i < vc.size() && mm > 0;i++){
				if(mm >= vc[i].b){
					mm -= vc[i].b;
					nowp += vc[i].a;
				}
			}
			
			mm = mt;
			
			long long dp[2007];
			memset(dp,0,sizeof(dp));
			long long nowpp = 0;
			for(int i = 0;i < vc.size() ;i++)
				for(int j = mm;j>= vc[i].b;j--)
					dp[j] = max(dp[j],(dp[j - vc[i].b] + vc[i].a));
			nowpp = dp[mm] ;
			
			
			if(nowpp != nowp) falg = 1;
			//if(nowpp != nowp) cout << T<<" "<<k<< " "<<nowpp <<" " <<nowp<<endl;
			
			
			
			if(falg) 
				cout << (qpow(2,n) - 1 + mod)% mod <<endl; 
			else 
				cout << qpow(2,n) % mod <<endl; 
		} 
		else if((c >=7 && c <=9 ) || c == 14 || c == 15){
			
			int mt = m;
			
			long long ans = qpow(2,n) % mod ;
			
			int sumNo = 0;
			
			for(int k = 1;k <= n;k++){
				p[k] = 1;
				for(int i = 1;i <= n;i++) if(i != k)p[i] = 2;  
				
				int mm = mt;
			
				vector<Candy> vc;
				
				for(int i = 1;i <= n;i++)
					vc.push_back({i,a[i],p[i],(double)(a[i]/p[i])});
					
				sort(vc.begin(),vc.end(),cmp);
				
				long long nowp = 0;
				for(int i = 0;i < vc.size() && mm > 0;i++){
					if(mm >= vc[i].b){
						mm -= vc[i].b;
						nowp += vc[i].a;
					}
				}
				
				mm = mt;
				
				long long dp[2007];
				memset(dp,0,sizeof(dp));
				long long nowpp = 0;
				for(int i = 0;i < vc.size() ;i++)
					for(int j = mm;j>= vc[i].b;j--)
						dp[j] = max(dp[j],(dp[j - vc[i].b] + vc[i].a));
				nowpp = dp[mm];
			
			
				if(nowpp != nowp) sumNo ++;
		
				
			}
			
			ans = (ans - sumNo + mod) % mod;
			cout << ans <<endl;
			
		}
		
	}
	
	
	
	
	
	return 0;
} 
