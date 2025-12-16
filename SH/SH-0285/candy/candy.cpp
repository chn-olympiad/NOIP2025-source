#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define fir first
#define sec second
using namespace std;

const int N=1e5+10;

int n, m, ans, sta[N], dp[10000+10];
pii c[N];
void dfs(int now, int cnt){
	if(now<0){
		ans=max(ans, cnt-1);
		return;
	}
	for(int i=1;i<=n;i++){
		if(sta[i]==1){
			sta[i]=0;
			dfs(now-c[i].fir, cnt+1);
			sta[i]=1;
		}
		else{
			sta[i]=1;
			dfs(now-c[i].sec, cnt+1);
			sta[i]=0;
		}
	}
	return;
}
bool cmp(pii x, pii y){
	return x.fir+x.sec<y.fir+y.sec;
}
bool cmp2(pii x, pii y){
	return x.fir<y.fir;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin>>n>>m;
	if(n<=10){
		for(int i=1;i<=n;i++){
			cin>>c[i].fir>>c[i].sec;
			sta[i]=1;
		}
		dfs(m, 0);
		cout<<ans<<'\n';
		return 0;
	}
	else{
		bool flag=1, flag2=1;
		for(int i=1;i<=n;i++){
			cin>>c[i].fir>>c[i].sec;
			if(c[i].fir!=c[i].sec){
				flag=0;
			}
			if(c[i].fir<c[i].sec)flag2=0;
		}
		if(flag&&m<=1e4){
			for(int i=1;i<=n;i++){
				for(int j=0;j<=m;j++){
					if(j-c[i].fir>=0)dp[j]=max(dp[j], dp[j-c[i].fir]+1);
					ans=max(ans, dp[j]);
				}
			}
			cout<<ans<<'\n';
			return 0;
		}
		else if(flag){
			sort(c+1, c+n+1);
			cout<<m/c[1].fir<<'\n';
			return 0;
		}
		else if(flag2&&m<=1e4){
			for(int i=1;i<=n;i++){
				for(int j=0;j<=m;j++){
					if(j-(c[i].fir+c[i].sec)>=0)dp[j]=max(dp[j], dp[j-(c[i].fir+c[i].sec)]+2);
					ans=max(ans, dp[j]);
				}
				for(int j=m;j>=0;j--){
					if(j-c[i].fir>=0)dp[j]=max(dp[j], dp[j-c[i].fir]+1);
					ans=max(ans, dp[j]);
				}
			}
			cout<<ans<<'\n';
			return 0;
		}
		else if(flag2){
			for(int i=1;i<=n;i++){
				int sum=c[i].fir+c[i].sec;
				sta[i]=c[i].fir;
				c[i].fir=sum;c[i].sec=sum;
			}
			sort(c+1, c+n+1);
			ans=2*(m/c[1].fir);m%=c[1].fir;
			sort(sta+1, sta+n+1);
			for(int i=1;i<=n;i++){
				if(m>=sta[i]){
					m-=sta[i];
					ans++;
				}
			}
			cout<<ans<<'\n';
			return 0;
		}
		else if(m<=100){
			for(int i=1;i<=n;i++){
				if(c[i].fir>=c[i].sec){
					for(int j=0;j<=m;j++){
						if(j-(c[i].fir+c[i].sec)>=0)dp[j]=max(dp[j], dp[j-(c[i].fir+c[i].sec)]+2);
						ans=max(ans, dp[j]);
					}
					for(int j=m;j>=0;j--){
						if(j-c[i].fir>=0)dp[j]=max(dp[j], dp[j-c[i].fir]+1);
						ans=max(ans, dp[j]);
					}
				}
				else{
					for(int j=m;j>=0;j--){
						if(j-c[i].fir>=0&&dp[j]<=dp[j-c[i].fir]+1){
							dp[j]=dp[j-c[i].fir]+1;
							swap(c[i].fir, c[i].sec);
							for(int k=j;k<=m;k++){
								if(k-(c[i].fir+c[i].sec)>=0)dp[k]=max(dp[k], dp[k-(c[i].fir+c[i].sec)]+2);
								ans=max(ans, dp[k]);
							}
							for(int k=m;k>=j;k--){
								if(k-c[i].fir>=0)dp[k]=max(dp[k], dp[k-c[i].fir]+1);
								ans=max(ans, dp[k]);
							}
							swap(c[i].fir, c[i].sec);
						}
						ans=max(ans, dp[j]);
					}
				}
			}
			cout<<ans<<'\n';
			return 0;
		}
		else if(m<=1e4){
			for(int i=1;i<=n;i++){
				if(c[i].fir>=c[i].sec){
					for(int j=0;j<=m;j++){
						if(j-(c[i].fir+c[i].sec)>=0)dp[j]=max(dp[j], dp[j-(c[i].fir+c[i].sec)]+2);
						ans=max(ans, dp[j]);
					}
					for(int j=m;j>=0;j--){
						if(j-c[i].fir>=0)dp[j]=max(dp[j], dp[j-c[i].fir]+1);
						ans=max(ans, dp[j]);
					}
				}
				else{
					for(int j=m;j>=0;j--){
						bool flag=0;
						if(j-c[i].fir>=0&&dp[j]<=dp[j-c[i].fir]+1){
							dp[j]=dp[j-c[i].fir]+1;
							if(!flag){
								swap(c[i].fir, c[i].sec);
								flag=1;
								for(int k=j;k<=m;k++){
									if(k-(c[i].fir+c[i].sec)>=0)dp[k]=max(dp[k], dp[k-(c[i].fir+c[i].sec)]+2);
									ans=max(ans, dp[k]);
								}
								for(int k=m;k>=j;k--){
									if(k-c[i].fir>=0)dp[k]=max(dp[k], dp[k-c[i].fir]+1);
									ans=max(ans, dp[k]);
								}
								swap(c[i].fir, c[i].sec);
							}
						}
						ans=max(ans, dp[j]);
					}
				}
			}
			cout<<ans<<'\n';
			return 0;
		}
		else{	
			sort(c+1, c+n+1, cmp);
			int sum=c[1].fir+c[1].sec;
			sort(c+1, c+n+1, cmp2);
			for(int i=1;i<=n;i++){
				if(m-c[i].fir>=0&&c[i].fir<=((sum)>>1)){
					ans++;
					m-=c[i].fir;
					swap(c[i].fir, c[i].sec);
				}
				else break;
			}
			sort(c+1, c+n+1, cmp);
			if(c[1].fir<c[1].sec&&m-c[1].fir>=0){
				m-=c[1].fir;
				swap(c[1].fir, c[1].sec);
				ans++;
			}
			ans+=2*(m/(c[1].fir+c[1].sec));m%=(c[1].fir+c[1].sec);
			sort(c+1, c+n+1, cmp2);
			for(int i=1;i<=n;i++){
				if(m>=c[i].fir){
					m-=c[i].fir;
					ans++;
				}
			}
			cout<<ans<<'\n';
			return 0;
		}
	}
	return 0;
}
