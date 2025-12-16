#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+500;
const int M=1e4+500;
int n,m,dp[1500][M];
struct ac{
	int x,y,sum;
}s[N];
struct ace{
	int x,y;
}a[N];
bool cmp(ac x,ac y){
	if(x.sum==y.sum){
		return x.x<y.x;
	}else{
		return x.sum<y.sum;
	}
}
bool cmp2(ac x,ac y){
	return x.x<y.x;
}
int vis[N];
bool r=false,f=false;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].x>>s[i].y;
		s[i].sum=s[i].x+s[i].y;
//		a[i].x=s[i].x;
//		a[i].y=s[i].y;
	}
//	for(int i=1;i<=n;i++){
//		if(s[i].x<s[i].y){
//			f=true;
//			break;
//		}
//	}
//	for(int i=1;i<=n;i++){
//		if(s[i].x!=s[i].y){
//			r=true;
//			break;
//		}
//	}
	sort(s+1,s+1+n,cmp);
//	for(int i=1;i<=n;i++){
//		for(int j=m;j>=0;j--){
//			if(dis[i]%2==0){
//				dp[i][j]=max(dp[i][j],dp[i-1][j-])
//			}else{
//				
//			}
//		}
//	}
	int ans=0,i=1;
	if(n==0){
		cout<<"0";
		return 0;
	}else if(n==1){
		ans+=(m/s[i].sum);
		ans*=2;
		m%=s[i].sum;
		if(m>=s[i].x){
			ans++;
		}
		cout<<ans;
		return 0;
	}
	while(i<=n&&m>=0){
		if(m>s[i].sum){
			ans+=(m/s[i].sum);
			ans*=2;
			m%=s[i].sum;
			vis[i]+=2;
			i++;
		}else if(m==s[i].sum){
			ans+=(m/s[i].sum);
			ans*=2;
			m%=s[i].sum;
			vis[i]+=2;
			i++;
		}else if(m<s[i].sum){
			if(m>=s[i].x){
				m-=s[i].x;
				ans++,i++;
				vis[i]++;
			}else{
				i++;
			}
		}
	}
	sort(s+1,s+1+n,cmp2);
	i=1;
	while(m>=s[i].x||m>=s[i].y){
		if(vis[i]%2==0){
			if(m>=s[i].x){
				m-=s[i].x;
				ans++,i++;
			}else{
				i++;
			}
		}else{
			if(m>=s[i].y){
				m-=s[i].y;
				ans++,i++;
			}else{
				i++;
			}
		}
	}
	cout<<ans;
	return 0;
}
