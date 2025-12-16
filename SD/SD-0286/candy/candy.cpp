#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m,t;
struct node{
	int x,y,sum,id;
}a[N],b[N];
bool cmp1(node x,node y){
	if(x.sum!=y.sum)return x.sum<y.sum;
	return x.x<y.x;
}
bool cmp2(node x,node y){
	if(x.x!=y.x) return x.x<y.x;
	return x.sum<y.sum;
}
int ans=0,anss=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		b[i].x=a[i].x,b[i].y=a[i].y,b[i].sum=a[i].sum;
		a[i].id=i,b[i].id=i;
	}
	sort(a+1,a+n+1,cmp1);
	sort(b+1,b+n+1,cmp2);
	int op=a[1].id,std=a[1].sum/2,pt=1;
	for(int i=1;i<=n;i++){
		if(b[i].id==op) continue;
		if(b[i].x>std){
			pt=i;
			break;
		}
		if(m<b[i].x){
			if(m>=a[1].x) ans++;
			cout<<ans<<"\n";
			return 0;
		}
		m-=b[i].x;
		ans++;
	}
	int c=m/a[1].sum;
	ans+=c*2;
	m-=a[1].sum*c;
	t=m,anss=ans;
	if(a[1].x<=std&&a[1].x<=m) m-=a[1].x,ans++;
	for(int i=pt;i<=n;i++){
		if(m<b[i].x) break;
		m-=b[i].x;
		ans++;
	}
	t+=a[1].y;
	anss--;
	for(int i=pt;i<=n;i++){
		if(b[i].id==op) continue;
		if(t<b[i].x) break;
		t-=b[i].x,anss++;
	}
	cout<<max(ans,anss)<<"\n";
	
	return 0;
} 
//!noip@Nov29,2025:dream
