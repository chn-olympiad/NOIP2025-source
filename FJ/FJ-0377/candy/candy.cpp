#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m;
struct candy{ 
	int c,w;
}a[N];
candy b[N]; 
int cmp(candy x,candy y){
	return x.c<y.c;
}
int dp[N];
int ans=0,ans2=0,sum;
signed main(){
//	cout<<LLONG_MAX;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int cnt=0;
	for(int i=1;i<=n;i++){
		int x,y;
		scanf("%lld%lld",&x,&y);
		a[++cnt].c=x;
		sum+=x;
		b[cnt].c=x+y;
	}
	sort(b+1,b+1+cnt,cmp);
	int t=m/b[1].c;
	ans+=(m/b[1].c)*2;
	ans2=ans;
	m%=b[1].c;
	sort(a+1,a+1+cnt,cmp);
	for(int i=1;i<=cnt;i++){
		m-=a[i].c;
		if(m>=0){
			ans++;
		} 
		else{
			bool bt=false;
			while(m<0){
				ans-=2;
				t--;
				if(t<0){
					bt=true;
					break;
				}
				m+=b[1].c;
			}
			if(bt) break;
			ans++;
		}
		ans2=max(ans2,ans);
	}
	printf("%lld",ans2);
	return 0;
} 
