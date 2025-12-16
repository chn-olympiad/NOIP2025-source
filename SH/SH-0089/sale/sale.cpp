#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5.1e4,P=998244353;
int C,T;
int n,m;
int a[N],w[N];
int qp(int x,int y) {
	if(y==0) return 1;
	int ans=qp(x,y/2);
	ans=ans*ans%P;
	if(y%2) return ans*x%P;
	else return ans;
}
int p2[N];
queue<int> q1,q2;
int s1[N],s2[N],s1n,s2n;
signed main() {
	ios::sync_with_stdio();
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> C >> T;
	p2[0]=1;
	for(int i=1;i<=5009;i++) {
		p2[i]=p2[i-1]*2%P;
	}
	while(T--) {
		//init
		cin >> n >> m;
		for(int i=1;i<=n;i++) {
			cin >> a[i];
		}
		sort(a+1,a+n+1);
		if(C==18) {
			cout << p2[n] << '\n';
		}
		else if(n<=10) {
			int ans=0;
			for(int i=0;i<(1<<n);i++) {
				int ii=i;
				for(int j=1;j<=n;j++) {
					w[j]=ii%2+1;
					ii/=2;
				}
				while(!q1.empty()) q1.pop();
				while(!q2.empty()) q2.pop();
				for(int i=n;i>=1;i--) {
					if(w[i]==1) q1.push(a[i]);
					else q2.push(a[i]);
				}
				int mm=m,res1=0;
				while(mm>0&&!(q1.empty()&&q2.empty())) {
					if(q1.empty()||q2.empty()) {
						if(q1.empty()) {
							if(mm>=2) {
								mm-=2;
								res1+=q2.front();
								q2.pop();
							}
							else break;
						}
						else {
							mm--;
							res1+=q1.front();
							q1.pop(); 
						}
					}
					else if(q1.front()*2>q2.front()) {
						mm--;
						res1+=q1.front();
						q1.pop();
					}
					else if(mm==1) {
						mm--;
						res1+=q1.front();
						q1.pop();
					}
					else {
						mm-=2;
						res1+=q2.front();
						q2.pop();
					}
				}
				s1n=0;
				s2n=0;
				for(int i=n;i>=1;i--) {
					if(w[i]==1) {
						s1n++;
						s1[s1n]=s1[s1n-1]+a[i];
					}
					else {
						s2n++;
						s2[s2n]=s2[s2n-1]+a[i];
					}
				}
				int res=0;
				for(int i=0;i<=s2n&&i*2<=m;i++) {
					res=max(res,s2[i]+s1[min(s1n,m-i*2)]);
				}
				if(res1==res) ans++;
//				cout << res1 << ' ' << res <<'\n';
			}
			cout << ans << '\n'; 
		}
		else if(m==2*n-1) {
			cout << p2[n] << '\n';
		}
		else if(m==2) {
			int ans=0;
			for(int i=n-1;i>=2&&a[i]*2>a[n];i--) {
				for(int j=i-1;j>=1;j--) {
					if(a[i]+a[j]<a[n]) {
						ans=(ans+p2[j-1])%P;
					}
				}
				ans=(ans+1)%P;
			} 
			ans=(p2[n]+P-ans)%P;
			cout << ans << '\n';
		}
		else if(m==2*n-2) {
			int ans=0;
			if(a[1]*2>a[2]&&a[1]!=a[2]) ans=1;
			ans=(p2[n]+P-ans)%P;
			cout << ans << '\n';
		}
	}
	return 0;
}
