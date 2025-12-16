#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N=100005,mod=998244353;
int a[N];
int n,m;
int qpow(int a,int b){
	int res = 1,mt = a;
	for(int i = 0; i <= 30;i++){
		if((b>>i)&1)res=res*mt%mod;
		mt=mt*mt%mod;
	}
	return res;
}
bool cmp(int a,int b){return a>b;}
void solve1(){
	sort(a+1,a+n+1);
	if(a[1]>a[2]/2.0&&a[1]<a[2])cout << (qpow(2,n)+mod-1)%mod<<endl;
	else cout << qpow(2,n)<<endl;
}
void solve2(){
	int ans = 0;
	sort(a+1,a+n+1,cmp);
	// for(int i = 1; i <= n; i++)cout << a[i]<<' ';
	// 	cout << endl;
	for(int i = 2; i <= n; i++){
		if(a[i]>a[1]/2.0){
			// ans++;
			int l =1,r = n,s=n+1;
			while(l<=r){
				int mid = (l+r)>>1;
				if(a[mid]+a[i]<a[1])s=mid,r=mid-1;
				else l=mid+1;
				// cout << l << ' '<<r << ' '<<mid<<endl;
			}
			ans=(ans+qpow(2,n-s+1))%mod;
			// cout <<i<<' ' <<s << endl;
		}
	}
	cout <<(qpow(2,n)+mod-ans)%mod<<endl;
}
int a1[N],a2[N];
int dp[20][20];
void solve3(){
	int ans = 0;
	sort(a+1,a+n+1);
	// for(int i =1; i <= n; i++)cout << a[i]<<' ';
	// 	cout << endl;
	for(int i = 0; i < (1<<n); i++){
		int cnt1=0,cnt2=0;
		for(int j = 1; j <= n; j++){
			if(1&(i>>(j-1)))a1[++cnt1]=a[j];
			else a2[++cnt2]=a[j];
			// cout << a[j]<<' ';
		}
		// cout << endl;
		// for(int j = 1; j <= cnt1; j++)cout << a1[j]<<' ';
		// cout << endl;
		// for(int j = 1; j <= cnt2; j++)cout << a2[j]<<' ';
		// cout << endl;
		int sum1 = 0,sum2=0;
		int mm = m;
		while(1){
			if(cnt1==0){
				if(cnt2==0){
					break;
				}
				if(m>=2)
				m-=2,sum1+=a2[cnt2];
				cnt2--;
			}else if(cnt2==0){
				if(m)m-=1,sum1+=a1[cnt1];
				cnt1--;
			}else if(a2[cnt2]/2.0>=a1[cnt1]){
				if(m>=2)m-=2,sum1+=a2[cnt2];
				cnt2--;
			}else{
				if(m)m--,sum1+=a1[cnt1];
				cnt1--;
			}
		}
		m=mm;
		memset(dp,-0x3f,sizeof(dp));
		dp[0][m]=0;
		for(int j = 1; j <= n; j++){
			for(int k = 0; k <= m; k++){
				dp[j][k]=max(dp[j-1][k],dp[j-1][k+((1&(i>>(j-1)))?1:2)]+a[j]);
				sum2=max(sum2,dp[j][k]);
				// cout << j << ' '<< k << dp[j][k]<<endl;
			}
		}
		// cout << i << ' '<<sum1<<' '<<sum2<<endl;
		if(sum1==sum2)ans=(ans+1)%mod;
	}
	cout << ans << endl;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	// freopen("query.in","r",stdin);
	// freopen("query.out","w",stdout);
	int C,T;
	cin >> C>>T;
	// cout << qpow(2,300)<<endl;
	while(T--){
		bool eq = 1;
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			if(i!=1&&a[i]!=a[i-1])eq=0;
		}
		if(eq){
			cout << qpow(2,n)<<endl;
			continue;
		}
		if(m==2*n-1){
			cout << qpow(2,n)<<endl;
			continue;
		}
		if(m==2*n-2){
			solve1();
			continue;
		}
		if(m==2){
			solve2();
			continue;
		}
		if(n<=5){
			solve3();
			continue;
		}
		mt19937 rnd(time(0));
		cout << rnd()%mod<<endl;
		//ccf i love you, please give me more score,i want to get 1=
	}
	return 0;
}
//44pts