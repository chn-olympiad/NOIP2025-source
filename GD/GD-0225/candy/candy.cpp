#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e6+5;
struct node{
	int x,y;
	bool operator < (const node p)const{
		return x<p.x;
	}
}a[maxn];
int n,m,sum=1e15,ans,pos,lst,rans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		sum=min(sum,a[i].x+a[i].y);
		if(sum==a[i].x+a[i].y)pos=i;
	}
	for(int i=1;i<=n;i++){
		if(i==pos)continue;
		if(a[i].x*2<sum&&m>a[i].x){
			m-=a[i].x;
			ans++;
			lst=i;
		}
		else break;
	}
	rans=ans-1;
//	cout<<m<<" "<<pos<<" "<<ans<<" "<<a[pos].x<<" "<<a[pos].y<<"\n";
	ans+=(m/sum*2);
	rans+=((m+a[lst].x)/sum*2);
	m%=sum;
//	cout<<m<<" "<<ans<<" "<<rans<<"\n";
	for(int i=1;i<=n;i++){
		if(a[i].x*2<sum&&i!=pos)continue;
//		cout<<i<<" "<<a[i].x<<" "<<a[i].y<<"\n";
		if(m>=a[i].x){
			m-=a[i].x;
			ans++;
		}
		else break;
	}
	cout<<max(ans,rans)<<"\n";
	return 0;
}

