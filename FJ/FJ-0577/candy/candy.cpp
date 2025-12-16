#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
#define int long long
struct node{
	int x,y;
	bool operator<(const node& rhs)const{
		return x<rhs.x;
	}
}a[N];
int n,m,b[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int mn=1e18;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		b[i]=a[i].x+a[i].y;
		mn=min(mn,b[i]);
	}
	stable_sort(a+1,a+n+1);
	int ans=0;
	for(int i=1;i<=n;i++){
		if(a[i].x<mn/2.0)m-=a[i].x,ans++;
		else{
			ans+=(m/mn)*2;
			m%=mn;
			for(int j=1;j<=n;j++){
				if(j<i)b[j]=a[j].y;
				if(j>=i)b[j]=a[j].x;
			}
			stable_sort(b+1,b+n+1);
			for(int j=1;j<=n;j++){
				if(m>=b[j])m-=b[j],ans++;
				else break;
			}
			break;
		}
	} 
	printf("%lld",ans);
}
