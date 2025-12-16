/*特殊点A直接背包，特殊点B*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+10;
int a1[N],b1[N],dp[N],a2[N],b2[N];//给的是空间 
double s[N];
bool f[N];
bool cmp(int x,int y){
	return x<y;
}
int ce(int x,int y){//来测还剩x元能买几个y，y是编号
	int k1 = 0; 
	int k = x;
	for(int i = 1;i<=x;i++){
		if(i%2){
			k-=a1[y];
			k1++;
		}
		else{
			k-=b1[y];
			k1++;
		}
		if(k<0){
			k1--;
			if(k1%2){
				k+=a1[1];
			}
			else{
				k+=b1[1];
			}
			break;
		}
	}
	return k;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	bool f1 = 1,f2 = 1;
	scanf("%lld%lld",&n,&m);
	for(int i = 1;i<=n;i++){
		scanf("%lld%lld",&a1[i],&b1[i]);
		s[i] = (double)(a1[i]+b1[i])/2;
		if(a1[i]!=b1[i]){
			f1 = 0;
		} 
		if(a1[i]<b1[i]){
			f2 = 0;
		}
	}
	int k = m;
	int ans = 0;
	if(n==1){ 
		for(int i = 1;i<=m;i++){
			if(i%2){
				k-=a1[1];
				ans++;
			}
			else{
				k-=b1[1];
				ans++;
			}
			if(k<0){
				ans--;
				cout<<ans;
				break;
			}
		}
	}
	else if(n==2){
		int k1 = 0;
		int neww;
		for(int i = 1;i<=m;i++){
			if(i%2){
				k-=a1[1];
				k1++;
			}
			else{
				k-=b1[1];
				k1++;
			}
			if(k<0){
				k1--;
				if(k1%2){
					k+=a1[1];
				}
				else{
					k+=b1[1];
				}
				break;
			}
		}
		ans = k1;
		for(int i =1;i<=m;i++){
			if(k1%2){
				k+=a1[1];
			}
			else{
				k+=b1[1];
			}
			k1--;
			neww = k1+ce(k,2);
			ans = max(ans,neww);
		}
		//二段从另一个开始测 
		int k2 = 0;
		int kk = m;
		for(int i = 1;i<=m;i++){
			if(i%2){
				kk-=a1[2];
				k2++;
			}
			else{
				kk-=b1[2];
				k2++;
			}
			if(kk<0){
				k2--;
				if(k2%2){
					kk+=a1[1];
				}
				else{
					kk+=b1[1];
				}
				break;
			}
		}
		ans = max(ans,k2);
		for(int i =1;i<=m;i++){
			if(k2%2){
				kk+=a1[2];
			}
			else{
				kk+=b1[2];
			}
			k2--;
			neww = k2+ce(kk,1);
			ans = max(ans,neww);
		}
		cout<<ans;
	}
	
	else if(f1){
//		for(int i =1;i<=n;i++){
//			cout<<a1[i]<<" ";
//		} 
//		cout<<endl;
		for(int i = 1;i<=m;i++){//空间 
			for(int j = 1;j<=n;j++){//可能买前n个 
			if((i-a1[j])>=0){
				dp[i] = max(dp[i],dp[i-a1[j]]+1); 
				} 
				
			}
//			for(int j = 1;j<=n;j++){
//				cout<<dp[j]<<" "; 
//			}
//			cout<<endl;
		}
		cout<<dp[m]<<endl;
	}
	else if(f2){
		int mm = m;
		int cnt = 0;
		sort(a1+1,a1+n+1,cmp);
		sort(s+1,s+n+1,cmp);
		for(int i =1;i<=m;i++){
			if((mm-(int)(2*s[1]))>=0){
				mm-=(int)(2*s[1]);
				cnt+=2;
			}
			else{
				break;
			}
		}
		if((mm-a1[1]-a1[2])>=0){
				cout<<cnt+1;
			}
		else{
			cout<<cnt;
		}
	}
	else{
		cout<<0<<endl;
	}
	return 0;
}
