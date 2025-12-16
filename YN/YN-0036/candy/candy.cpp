#include <iostream>
#include <algorithm>
using namespace std;
struct Data{
	long long x,y,z;
}val[100010];
Data unit[100010];
int n,cnt = 0;
long long m,v,ans = 0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i = 1;i <= n;++i){
		cin >> val[i].x >> val[i].y;
		val[i].z = val[i].x + val[i].y;
	}
	sort(val+1,val+1+n,[](const Data &a,const Data &b)->bool{ return a.z < b.z; });
	v = val[1].z;
	long long ex = v >> 1;
	for (int i = 2;i <= n;++i){
		if(val[i].x <= ex){
			m-= val[i].x;
			val[i].x = val[i].y;
			++ans;
		}
	}
	ans += (m/v) << 1;
	m %= v;
	for (int i = 1;i <= n;++i){
		if(val[i].x <= m){
			++ans;
			break;
		}
	}
	cout << ans << '\n';
	fclose(stdin);
	fclose(stdout);
	return 0;
}
