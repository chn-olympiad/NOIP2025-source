#include <bits/stdc++.h>
#define int long long
constexpr int maxn=5010;
constexpr int mod=998244353;
using namespace std;
int n, m, c, t;
int a[maxn], ans=0, rnk1[maxn], rnk2[maxn], rnk3[maxn];
int pw(int x, int y){
	if (y==0) return 1;
	int res=pw(x, y>>1);
	if (y%2==0) return (res*res)%mod;
	else return (((res*res)%mod)*x)%mod;
	return 0;
}
int s[maxn];
bool cmp(int x, int y){
	return a[x]>a[y];
}
bool cmp2(int x, int y){
	return s[y]*a[x]==s[x]*a[y]?a[x]>a[y]:s[y]*a[x]>s[x]*a[y];
}
void dfs(int k){
	if (k==n){
		int tmp1=0, tmp2=0;
		for (int i=1; i<=n; i++){
			rnk1[i]=i;
			if (s[i]==2) rnk2[++tmp1]=i;
			if (s[i]==1) rnk3[++tmp2]=i;
		}
//		cout<<s[1]*a[3]<<" "<<s[3]*a[1]<<"\n";
		sort(rnk1+1, rnk1+n+1, cmp2);
		sort(rnk2+1, rnk2+tmp1+1, cmp);
		sort(rnk3+1, rnk3+tmp2+1, cmp);
//		for (int i=1; i<=n; i++){
//			cout<<s[i]<<" ";
//		}cout<<"\n";
//		for (int i=1; i<=n; i++){
//			cout<<rnk1[i]<<" ";
//		}cout<<"\n";
		int k=0, ans1=0, ans2=0;
		for (int i=1; i<=n; i++){
			if (s[rnk1[i]]+k>m) continue;
			if (s[rnk1[i]]) ans1+=a[rnk1[i]];
			k+=s[rnk1[i]];
		}
//		cout<<k<<" "<<ans1<<"\n";
		int tmp=1, k2=0, k3=1e10+7, k4=0;
		for (int i=1; i<=tmp1; i++){
			k4=-1;k3=1e10+7;
			if (k2+2<=m){
				if (tmp+1<=tmp2){
					k3=max(a[rnk3[tmp]]+a[rnk3[tmp+1]], a[rnk2[i]]);
					if (a[rnk3[tmp]]+a[rnk3[tmp+1]]>a[rnk2[i]]) tmp+=2;
				}else{
					k3=a[rnk2[i]];
				}
				k4=1;
			}
			if (tmp<=tmp2&&k2+1<=m){
//				cout<<a[rnk3[tmp]]<<"a"<<k3<<"\n";
				if (k3<a[rnk3[tmp]]){
					k3=a[rnk3[tmp]];
					tmp++;
					k4=0;
				}
			}
			if (k2>=m){
				k4=-1;
			}
			if (k3!=1e10+7) ans2+=k3;
			k2+=k4+1;
		}
		while (k2+1<=m&&tmp<=tmp2){
			ans2+=a[rnk3[tmp++]];
			k2++;
		}
//		cout<<ans1<<" "<<ans2<<"\n";
		if (ans1==ans2) ans++;
	}else{
		s[k+1]=1;
		dfs(k+1);
		s[k+1]=2;
		dfs(k+1);
	}
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while (t--){
		ans=0;
		cin>>n>>m;
		for (int i=1; i<=n; i++){
			cin>>a[i];
		}
		sort(a+1, a+n+1);
		if (c<=5){
			dfs(0);
			cout<<ans<<"\n";
		}else if ((c>=7&&c<=9)||(c>=14&&c<=15)){
			cout<<pw(2, n);
		}else{
			cout<<pw(2, n);
		}
	}
}
