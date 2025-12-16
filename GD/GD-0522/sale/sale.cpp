#include<bits/stdc++.h> 
using namespace std;
#define int long long
#define endl '\n'
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
const int N=5141;
const int INF=0x7f7f7f7f7f7f7f7f;
const int MOD=998244353;
typedef pair<int,int> PII;
int c;
struct Node {
	int n,p;
	bool operator <(const Node &other)const{
		return n==other.n?p<other.p:n<other.n;
	}
}asort[N];
void solve(){
	int n,m;
	cin>>n>>m;
	int a[N]={};
	int ai[N]={};
	for(int i=1;i<=n;i++){
		cin>>asort[i].n;
		asort[i].p=i;
	}
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		a[i]=asort[i].n;
		ai[i]=asort[i].p;
	}
	int ans=1;
	for(int i=1;i<=n;i++){
		ans*=2;
		ans%=MOD;
	}
	for(int i=1;i<=n;i++){
		int begg=upper_bound(a+1,a+1+n,a[i]/2)-a+1;
		int endd=lower_bound(a+1,a+1+n,2*a[i])-a-1;
		int d=endd-begg;
		int anst=1;
		for(int i=1;i<=d;i++){
			anst*=2;
			anst%=MOD;
		}
		if(anst>1)ans+=MOD-anst;
		ans%=MOD;
	}
	cout<<ans;
	return;
}
signed main(){
	IOS
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	cin>>c>>T;
	while(T--)solve();
	
	return 0;
}
