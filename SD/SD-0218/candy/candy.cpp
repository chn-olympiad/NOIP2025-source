#include<bits/stdc++.h>
#define int long long
const int N = 1e5+5;
using namespace std;

struct node{
	int x,y,sum;
}p[N];

int n,m,l,r,mid,ans,sum = 1e18;

bool cmp(node a,node b){
	if(a.x!=b.x)return a.x < b.x;
	return a.y < b.y;
}

bool check(int k){
	int cnt1 = 0,cnt2 = 0,res = 0;
	int miny = 1e18;
//	if((k-n)&1)cnt1 = (k-n+1)/2;
//	else cnt1 = (k-n)/2;
	for(int i = 1;i<=n;i+=2){
		if(i!=n&&p[i].x+p[i+1].x<=sum){
			cnt2+=2;
			res += (p[i].x + p[i+1].x);
//			miny = min(miny,min(p[i].y,p[i+1].y));
		}else if(k&1){
			if(p[i].x+p[i-1].x>sum){
				res -= p[i-1].x;
				res += sum;
			}else {
				res += p[i].x;
			}
			cnt2++;
//			res += min(miny,p[i].x);
			break;
		}
	}
	res += ((k-cnt2)/2)*sum;
//	cout << res <<  " " << cnt2;
	if(res <= m)return 1;
	return 0;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i<=n;i++){
		cin >> p[i].x >> p[i].y;
		p[i].sum = p[i].x + p[i].y;
		sum = min(sum,p[i].sum);
	}
	sort(p+1,p+n+1,cmp);
	l = 0,r = m;
//	cout << sum << "\n";
	while(l<=r){
		mid = (l+r)>>1;
		if(check(mid)){
			l = mid + 1;
			ans = mid;
		}else {
			r = mid - 1;
		}
	}
//	cout << "\n" << check(83) << "\n";
	cout << ans;
}
