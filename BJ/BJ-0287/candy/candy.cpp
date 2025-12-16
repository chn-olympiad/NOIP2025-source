#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int n;
ll m;
int sheng[N];
int ji;
struct node{
	int x,y;
	ll sum;
}a[N];
bool cmp(node x,node y){
	return x.sum<y.sum;
}
bool cmp1(node x,node y){
	return x.x<y.x;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	long long cnt=0;
	sort(a+1,a+n+1,cmp);
	int d1=a[1].x;
	int d2=a[1].y;
	ll suan=d1+d2;
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++){
		if(a[i].x<min(d1,d2)){
			cnt++;
			m-=a[i].x;
		}else if(a[i].x<=max(d1,d2)){
			sheng[++ji]=a[i].x;
		}
	}
	int li=0;
	ll shi=0;
	for(int i=1;i<=ji;i++){
		shi+=sheng[i];
		li++;
		if(shi>suan&&li>2){
			cnt+=li-1;
			m-=(shi-sheng[i]);
			li=1;
			shi=sheng[i];
		}else if(shi>suan){
			break;
		}
	}
	cnt=cnt+2*(m/suan);
	m%=suan;
	if(m>=max(d1,d2)){
		cnt++;
	}
	cout<<cnt;
	return 0;
}
