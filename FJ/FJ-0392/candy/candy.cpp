#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e6+10;
struct ac{
	ll x,y;
};
inline bool cmp(ac a,ac b){
	return a.x + a.y < b.x + b.y;
}
inline bool cmp2(ac a,ac b){//shenyu
	return a.x < b.x;
}
ac a[N];
ll n,m,ans=0,k=1,minn=N;
bool flag=false; //false is jishu , true is oushu 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		ll x,y;
		cin >> x >> y;
		a[i].x = x;
		a[i].y = y;
	}
	sort(a+1,a+1+n,cmp);
//	for(int i=1;i<=n;i++){
//		cout << a[i].x << " " << a[i].y << endl;
//	}
//	cout << endl << endl << endl;
	ll sum = a[1].x + a[1].y;
	ans = floor(m/sum)*2;
	m%=sum;
	if(m==0){
		cout << ans;
		return 0;
	}
	sort(a+1,a+1+n,cmp2);
//	for(int i=1;i<=n;i++){
//		cout << a[i].x << " " << a[i].y << endl;
//	}
	if(m<a[1].x){
		cout << ans;
		return 0;
	}
	while(m>0){
		if(flag == false){
			if(m<a[k].x) break;
		}
		if(flag == true){
			if(m<a[k].y) break;
		}
		if(flag == true){
			if(m>=a[k].y){
			m-=a[k].y;
			ans++;
			flag = false;
			}
		}
		if(flag == false){
			if(m>=a[k].x){
				for(int i=1;i<=k;i++){
					if(a[k].x>a[i].y){
						m-=a[i].y;
						ans++;
						k = i;
						flag = false;
						break;
					}
					if(m>=a[k].x){
						m-=a[k].x;
						ans++;
						flag = true;
					}
				}
			}
		}
		if(flag==true){
			if(a[k].y >= a[k+1].x){
				k++;
				flag = false;
			}
		}
	}
	cout << ans;
	return 0;
}
//love you  55 - 65
