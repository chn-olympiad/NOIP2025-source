#include <iostream>
#include <algorithm>
using namespace std;

#define int long long

const int inf=0x3f3f3f3f;
const int MAXN=1e5+10;

struct node{
	int x,y;
} a[MAXN];

int n,m;
int mi=inf,mii=0; // x+y最小 
int ans=0;
int flag=0; // 标记是否被选过 

bool cmp(node a,node b){
	return a.x<b.x;
}

// why? only failed on 6.in
// I can AC this...
// 10:25 back to T1
// try again
// nice! ACed I guess?

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i=0;i<n;i++){
		cin >> a[i].x >> a[i].y;
		mi=min(mi,a[i].x+a[i].y);
	}
	sort(a,a+n,cmp);
	for (int i=0;i<n;i++){
		if (a[i].x+a[i].y==mi){
			mii=i;
			break;
		}
	}
	int i;
	for (i=0;i<n;i++){
		if (a[i].x*2<=mi && m-a[i].x>=0){
			ans++;
			m-=a[i].x;
			if (i==mii){
				flag=1; // 买过一次 
			}
		}
		else{
			break; // necessary?
		}
	}
	ans+=(m/mi)*2;
	m-=(m/mi)*mi;
	int v;
	if (flag){
		v=a[mii].y;
	}
	else{
		v=a[mii].x;
	}
	if (i<n) v=min(v,a[i].x); // if 防越界 
	if (m>=v){
		ans++;
	}
	else if (i>0){
		if (m+a[i-1].x>=mi){
			ans++;
		}
	}
	cout << ans;
	
	return 0;
}
