#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
using namespace std;
const int mx=1e5+10;
int dp[1010][10010];
long long n,m;
long long cx[mx],cy[mx];
long long pr[mx];
//int ans[mx];
int ans=0;
bool us[mx];
vector<long long> r;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>cx[i]>>cy[i];
		pr[i]=cx[i]+cy[i];
	} 
	sort(pr+1,pr+n+1);
	sort(cx+1,cx+n+1);
	for(int i=1;i<=n;i+=2){
		if(cx[i]+cx[i+1]<pr[1]){
			if(m-cx[i]-cx[i+1]>=0){
				m-=cx[i]+cx[i+1];
				ans+=2;
				us[i]=true,us[i+1]=true;
			}
		}
		else break;
	}
	ans+=2*(m/pr[1]);
	int rest=m%pr[1];
	for(int i=1;i<=n;i++){
		if(!us[i]) r.push_back(cx[i]);
		else r.push_back(cy[i]);
	} 
	sort(r.begin(),r.end());
	for(int i=0;i<r.size();i++){
		if(r[i]>rest) break;
		rest-=r[i];
		ans++;
	}
	cout<<ans<<endl;
//	for(int i=1;i<=n;i++){
//		for(int j=m;j>=0;j--){
//			int sum=0;
//			dp[n][j]=dp[n-1][j];
//			ans[i]=max(ans[i],dp[n][j]);
//			for(int k=1;;k++){
//				if(k%2==1) sum+=cx[i];
//				else sum+=cy[i];
//				if(sum>j) break;
//				dp[i][j-sum]=dp[i-1][j]+k;
//				ans[i]=max(ans[i],dp[i][j-sum]);
//			}
//			
//		}
//	}
//	cout<<ans[n]<<endl;
	
	return 0;
	
}

