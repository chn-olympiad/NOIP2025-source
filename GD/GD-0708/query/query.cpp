#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5;
const ll mod=998244353,INF=1e13;

int n,q;
ll sum[N];
ull ans1;
ll ans[N];
// 1 2 3 4 5 6
void solve(int L,int R){
	for(int i=1;i<=n;i++){
		ans[i]=-INF;
	}
	ll x;
	for(int k=L;k<=R;k++){
		for(int i=1;i<=n;i++){
			if(i+k-1<=n){
				x=sum[i+k-1]-sum[i-1];
				for(int j=i;j<=i+k-1;j++){
					ans[j]=max(ans[j],x);
				}
			}else break;
		}
	}
	
	ans1=0;
	for(int i=1;i<=n;i++){
		ans1^=((ull)(i*ans[i]));
	}
	
//	ans1%=mod; 
	if(ans1<0){
		ans1+=(1ll<<63);
		ans1+=(1ll<<63);
	}
	cout<<ans1<<endl;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&sum[i]);
		sum[i]+=sum[i-1];
	}
	
	scanf("%d",&q);
	for(int x,y,i=1;i<=q;i++){
		scanf("%d%d",&x,&y);
		solve(x,y);
	}
	
	return 0;
} 
