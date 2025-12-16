#include<bits/stdc++.h>
#define int long long
#define f(i,j,k) for(int i=j;i<=k;i++)
#define rf(i,j,k) for(int i=j;i>=k;i--)
#define mm(i) memset(i,0,sizeof i)
#define rm(i) memset(i,0x3f,sizeof i)
using namespace std;
const int N=2e5+10;
const int mo=998244353;
const double pi=acos(-1.0);
int n,m,ans,k,cnt;
int a1;
struct node{
	int x,y;
}a[N];
bool cmp1(node x,node y){
	return x.x+x.y<y.x+y.y;
}
bool cmp2(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
	cin>>n>>m;
	f(i,1,n) cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp1);
	a1=a[1].x+a[1].y;
	ans=m/a1*2;
	m%=a1;
	sort(a+1,a+n+1,cmp2);
	f(i,1,n){
		if(m>=a[i].x) m-=a[i].x,ans++;
		else{
			k=i;
			break;
		}
	}
	for(int i=k;i<=n;i++){
		cnt+=a[i].x;
		if(cnt-m>a1&&m+a1-cnt+a[i].x>=0){
			if(i-k>=2){
				m=m+a1-cnt+a[i].x;
				ans=ans-2+i-k;
				cnt=a[i].x;
				k=i;
			}
		}
	}
	cout<<ans;
	return 0;
}
