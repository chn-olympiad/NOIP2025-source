#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n,m;
const int N=5005;
int a[N],sp[N];
ll dp[N][3],ans;
const ll mod=998244353;
struct xingjiabi{
	double x;
	int yuan;
	bool operator <(const xingjiabi &A)const{
	    if(x==A.x){
	    	return x*yuan<A.x*A.yuan;
		}
		return x<A.x;
	}
}b[N];

void dfs(int x){
	int now=0;
	memset(sp,1,sizeof(sp));
	while(x){now++;
		if(x&1)sp[now]=2;
	}
	for(int i=1;i<=n;i++){
		b[i].x=a[i]/sp[i];
		b[i].yuan=sp[i];
	}
	int sum=0;
	int mm=m;
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++){
		if(mm>=b[i].yuan){
			sum+=b[i].x*2;
			mm-=b[i].yuan;
		}
	}
	int sum2=0;
	for(int i=n;i>=1;i--){
		if(m>=sp[i]){
			m-=sp[i];
			sum2+=a[i]; 
		}
	}
	if(sum2==sum)ans++;
} 
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",a+i);
	}
	sort(a+1,a+n+1);
	//cout<<a[1]<<' '<<a[n]<<endl;
	for(int i=0;i<(1<<n);i++){
		dfs(i);
		///cout<<1;
	}
	printf("%lld\n",ans);
	return ; 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)solve();
	return 0;
}
