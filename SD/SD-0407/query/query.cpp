#include<bits/stdc++.h>
#define int long long
#define f(i,j,k) for(int i=j;i<=k;i++)
#define rf(i,j,k) for(int i=j;i>=k;i--)
#define mm(i) memset(i,0,sizeof i)
#define rm(i) memset(i,0x3f,sizeof i)
using namespace std;
const int N=1e5+10;
const int mo=998244353;
const double pi=acos(-1.0);
int n;
int a[N],mx[N],ans;
int q,l,r,cnt[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
	cin>>n;
	f(i,1,n) cin>>a[i],cnt[i]=cnt[i-1]+a[i];
	f(i,1,n) mx[i]=-1e18;
	cin>>q;
	f(i,1,q){
		cin>>l>>r;
		for(int len=l;len<=r;len++){
			for(int i=1;i+len-1<=n;i++){
				int j=i+len-1;
				int a1=cnt[j]-cnt[i-1];
				f(k,i,j) mx[k]=max(mx[k],a1);
			}
		}
	}
	f(i,1,n) ans^=(i*mx[i]);
	cout<<ans;
	return 0;
}
