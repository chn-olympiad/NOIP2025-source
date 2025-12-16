#include <bits/stdc++.h>
using namespace std;
const int  N = 100005;
int n;
long long m;
int cnt;
struct nodde{
	double w;
	int typ;
}a[2 * N];
bool cmp(nodde a,nodde b){
	return a.w  < b.w ;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >>n >> m;
	for(int i = 1 ; i <= n ; i ++){
		double xx,yy;
		cin >> xx >> yy;
		cnt ++;
		a[cnt].w  = xx;
		a[cnt].typ = 1;
		cnt ++;
		a[cnt].w = (xx + yy)/2;
		a[cnt].typ  = 2; 
	}
	sort(a + 1 ,a + cnt + 1 , cmp);
	int t = 0;
	long long ans = 0;
	for(int i = 1 ;i <= cnt  ; i ++){
		if(a[i].typ == 1){
			m -= a[i].w ;
			ans ++;
		}
		else{
			t  = i ;
			break;
		}
	}
	ans += (m/a[t].w );
	cout<<ans<<endl;
	
	return 0;
}
