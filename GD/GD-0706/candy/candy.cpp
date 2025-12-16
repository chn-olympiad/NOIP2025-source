#include <bits/stdc++.h> 
using namespace std;

const int N = 1e5 + 5;
const long long M = 1e18;
long long n,m;
long long x[N],y[N];
struct candy{
    long long x,y,mi;
    bool se;
}a[N];
bool cmp1(candy a,candy b){
    if((a.x + a.y) == b.x + b.y){
        if(a.x == b.x) return a.y < b.y;
        return a.x < b.x;
    }
    return (a.x + a.y) < (b.x + b.y);
}
bool cmp2(candy a,candy b){
    if(a.x == b.x) return a.y < b.y;
    return a.x < b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> a[i].x >> a[i].y;
        a[i].mi = (a[i].x + a[i].y) / 2;
    }
    sort(a + 1,a + n + 1,cmp1);
    long long ans = 0;
    long long mxm = a[1].x + a[1].y;
//    while(m > 0 && m > a[1].mi){
//        m -= (a[1].x + a[1].y);
//        //cout << m << endl;
//        ans += 2;
//    }
	int lst = 0;
	
    sort(a + 1,a + n + 1,cmp2);
//    cout << mxm << endl;
//	for(int i = 1;i <= n;i++){
//    	cout << a[i].x << ' ' << a[i].y << endl;
//	}
    for(int i = 1;i <= n;i += 2){
    	
    	
    	a[i].se = false;
    	a[i + 1].se = false;
    	if(a[i].x + a[i + 1].x <= mxm){
    		m -= a[i].x;
    		m -= a[i + 1].x;
    		//lst = a[i].x;
    		a[i].se = true;
    		a[i + 1].se = true;
    		ans+=2;
    		//cout << m << endl;
		}
		else{
			break;
		}
	}
//	if(lst * 2 == mxm){
//		if((m + lst) % mxm == 0){
//			ans--;
//			m += lst;
//		}
//	}
	while(m > 0 && m >= mxm){
		m -= mxm;
		ans += 2;
	}
	//cout << m << endl;
	for(int i = 1;i <= n;i++){
		if(a[i].se && a[i].y <= m){
			m -= a[i].y;
			ans++;
		}
		else if(a[i].se == false && a[i].x <= m){
			m -= a[i].x;
			ans++;
		}
	}
    cout << ans << endl;
    return 0;
}
