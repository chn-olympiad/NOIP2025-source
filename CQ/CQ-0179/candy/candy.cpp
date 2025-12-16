#include<bits/stdc++.h>
#define int long long
#define endl '\n'

using namespace std;

struct str{
	int l,r,id;
}arr[1000005];

int n,m,v[2][1000005],x,ans,minn = 0x7fffffff;

bool cmp1(str a,str b){
	if(a.l + a.r == b.l + b.r){
		return a.l < b.l;
	}
	return a.l + a.r < b.l + b.r;
}

bool cmp2(str a,str b){
	return a.l < b.l;
}

signed main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> arr[i].l >> arr[i].r;
		arr[i].id = i;
	}
	sort(arr + 1,arr + 1 + n,cmp1);
	x = arr[1].l + arr[1].r;
	sort(arr + 1,arr + 1 + n,cmp2);
	for(int i=1;i<=n;i++){
		if(m >= arr[i].l && arr[i].l * 2 <= x){
			ans++;
			m -= arr[i].l;
			arr[i].l = 0x7fffffff;
		}
		else{
			break;
		}
	}
	ans += m / x * 2;
	m %= x;
	for(int i=1;i<=n;i++){
		minn = min(minn,min(arr[i].l,arr[i].r));
	}
	if(m >= minn){
		ans++;
	}
	cout << ans;
	
	return 0;
}
