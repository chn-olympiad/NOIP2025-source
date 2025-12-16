/*
我之前在 S 组写了一首《CSP 之歌》，
我这次又写了一首，
但是没时间打到上面了。
但愿 rp++
Luogu uid:9470**
不留最后两位，为了防止被开合 
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
const int N=1e5+10;
struct node{
	int x,y;
}a[N];
bool cmp(const node &x,const node &y){
	if (x.x+x.y==y.x+y.y){
		return x.x<y.x;
	}
	return x.x+x.y<y.x+y.y;
}
bool cmp2(const node &x,const node &y){
	return x.x<y.x;
}
bool flag;
bool cmp3(int a,int b){
	return a<=b;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for (int i=1; i<=n; i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	int cnt=0;
	int mainx=a[1].x,mainy=a[1].y;
	int h=(a[1].x+a[1].y)/2;
	int li=0;
	sort(a+1,a+n+1,cmp2);
	int ans=0;
	for (int i=1; i<=n; i++){
		if (m>=a[i].x&&cmp3(a[i].x,h)){
			m-=a[i].x;
			cnt+=a[i].x;
			++ans; 
			li=i;
		}
	}
	int res=m/(mainx+mainy);
	ans+=(2*res);
	m-=res*(mainx+mainy);
	if (m+a[li].x>=(mainx+mainy)){
		++ans;
	}
	cout<<ans;
	return 0;
}

