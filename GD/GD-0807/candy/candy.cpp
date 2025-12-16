#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5+10; 
struct cxm{
	ll l,r;
	double ave;
}a[N],b[N];
ll n,m,ans,ans1;

bool cmp(cxm x , cxm y){
	return x.l < y.l;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	ll mm = m;
	for(int i = 1 ; i <= n ; i++){
		cin >> a[i].l >> a[i].r;
		a[i].ave = double(a[i].l + a[i].r)/2;
		b[i].l = a[i].l;
		b[i].r = a[i].r;
		b[i].ave = a[i].ave;
	}
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+n,cmp);
	double minn = 1e9+10;
	int p = 0;
	for(int i = 1 ; i <= n ; i++){
		if(a[i].ave <= minn){
			minn = a[i].ave;
			p = i;
		}
	}
	ll k = a[p].l+a[p].r;
	ans1 += mm/k;
	mm -= ans1*k;
	ans1*=2;
	int j = 1;
	while(mm){
		if(mm < b[j].l)break;
		mm -= b[j].l;
		ans1++;
		if(b[j].r <= b[j+1].l)swap(b[j].l , b[j].r);
		else j++;
	}
	for(int i = 1 ; i <= n ; i++){
		if(i==p){
			while(m){
				if(m < k)break;
				m -= k;
				ans += 2;
			}
		}
		if(m < a[i].l)break;
		m -= a[i].l;
		ans++;
	}
	cout << max(ans,ans1);
	return 0;
}
/*
11-29 lza happy birthday
rp++
*/

