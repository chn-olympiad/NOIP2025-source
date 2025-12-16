#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=1e5+5;
struct Candy{ll x,y;}a[N];
int n;
ll m;
bool cmp1(Candy u,Candy v){return u.x+u.y<v.x+v.y;}
bool cmp2(Candy u,Candy v){return u.x<v.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll min_xy=INT_MAX, ky, kx;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y < min_xy)
			min_xy=a[i].x+a[i].y,
			kx=a[i].x, ky=a[i].y;
	}
	sort(a+1,a+n+1,cmp2);
	if(a[1].x>m){cout<<"0\n"; return 0;}
	ll cnt=a[1].x, ans=1;
	//printf("a[1]={%d %d}\n",a[1].x,a[1].y);
	int p=1;
	bool use_min=false;
	for(int i=2;i<=n;i++){
		int sum=a[i-1].x+a[i].x;
		if(sum>=min_xy) break;
		if(cnt+a[i].x>m){
			cout<<ans<<"\n";
			return 0;
		}
		ans++, cnt+=a[i].x, p++;
		use_min|=(kx==a[i].x && ky==a[i].y);
		//if(kx==a[i].x && ky==a[i].y) printf("find k\n");
		//printf("a[%d] = { %d %d }\n",i,a[i].x,a[i].y);
	}
	//printf("*a[%d] = { %d %d }\n",p+1,a[p+1].x,a[p+1].y);
	if(p==1){
		ans=max(m/min_xy*2, ans+(m-cnt)/min_xy*2);
		cout<<ans<<"\n";
	}
	else{
		//printf("ans1=%d, m-cnt=%d\n",ans,m-cnt);
		ll last=(m-cnt)%min_xy;
		ans+=(m-cnt)/min_xy*2;
		//printf("ans2=%d\n",ans);
		if(last>=a[p+1].x) ans++, last-=a[p+1].x;
		//printf("ans3=%d\n",ans);
		//if(use_min && last>=ky) ans++, last-=ky;
		if(last>=ky) ans++, last-=ky;
		//printf("ans4=%d\n",ans);
		cout<<ans<<"\n";
		//printf("last=%d\n",last);
		//printf("kx=%d, ky=%d, min_xy=%d\n",kx,ky,min_xy);
	}
	return 0;
} 
