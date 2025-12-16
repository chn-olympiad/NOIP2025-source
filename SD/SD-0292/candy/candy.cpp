#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int MAXN = 1e5 + 5;
int n;
ll m;
typedef struct Cd{
	ll xd,yd,zd;
	int pos;
}Cd;
typedef struct NN{
	ll v,id;
}NN;
Cd a[MAXN],d[MAXN],k[MAXN];
NN b[MAXN];
bool cmp3(NN c1,NN c2){
	return c1.v < c2.v;
}
int flag[MAXN]; 
bool cmp(Cd c1,Cd c2){
	return c1.zd < c2.zd;
}
bool cmp2(Cd c1,Cd c2){
	return c1.xd < c2.xd;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i].xd >> a[i].yd;
		k[i] = a[i];
		a[i].zd = a[i].xd + a[i].yd;
		a[i].pos = i;
	}
	sort(a + 1,a + 1 + n,cmp);
	ll t1 = a[1].zd;
	int ps = a[1].pos;
	ll t2 = 1e18;
	ll ans = 0;
	sort(a + 1,a + 1 + n,cmp2);
	ll ttp = 0;
	int cnt = 0;
	for(int i = 1; i <= n; i++){
		d[++cnt] = a[i];
	}
	if(cnt & 1){
		cnt--;
	}
	for(int i = 1; i < cnt; i++){
		if(d[i].xd + d[i + 1].xd < t1 && m - (d[i].xd + d[i + 1].xd) >= 0){
			ans += 2;
			m -= d[i].xd + d[i + 1].xd;
			flag[d[i].pos] = 1;
			flag[d[i + 1].pos] = 1;
		}
		i++;
	}
	if(m == 0){
		cout << ans << "\n";
		return 0; 
	}
		ll anss = ans,anss2 = ans,mm = m;
		anss += (mm / t1) * 2;
		mm -= (t1 * (mm / t1));
		for(int i = 1; i <= n; i++){
			if(flag[a[i].pos]){
				b[i].v = a[i].yd;
				b[i].id = i;
			}
			else{
				b[i].v = a[i].xd;
				b[i].id = i;
			}
		}
		sort(b + 1,b + 1 + n,cmp3);
		for(int i = 1; i <= n; i++){
			if(mm >= b[i].v){
				mm -= b[i].v;
				anss++;
			}
		}
		
		
		mm = m;
		int ppd = 0;
		for(int i = 1; i <= n; i++){
			if(mm >= b[i].v){
				mm -= b[i].v;
				anss2++;
				ppd = i;
				if(b[i].v == a[b[i].id].xd){
					b[i].v = a[b[i].id].yd;
				}
				else{
					b[i].v = a[b[i].id].xd;
				}
				break;
			}
		}
		sort(b + 1,b + 1 + n,cmp3);
		anss2 += (mm / t1) * 2;
		mm -= (t1 * (mm / t1));
		for(int i = 1; i <= n; i++){
			if(mm >= b[i].v){
				mm -= b[i].v;
				anss2++;
			}
		}
		cout << max(anss,anss2) << "\n";
	return 0;
}
