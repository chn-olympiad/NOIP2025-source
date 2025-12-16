#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+10,INF = 1e18+7;
int n,m,ans;
int x[N],y[N];
int mins = INF,is;
struct node{
	int x,id;
	bool operator < (const node & a)const{
		return x < a.x;
	}
}tx[N];
vector <int> re;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1; i <= n;i++){
		scanf("%lld%lld",x+i,y+i);
		tx[i].x = x[i];
		tx[i].id = i;
		if(x[i]+y[i] < mins){
			mins = x[i]+y[i];
			is = i;
		}
	}
//	printf("%lld %lld\n",x[is],y[is]);
	sort(tx+1,tx+n+1);
	int i = 1;
	while(i <= n){
		int tt = tx[i].x;
//		printf("%lld\n",tt);
		if(tt*2 >= mins || m < tt)break;
		m-=tt;
		re.push_back(tt);
		tx[i].x = y[tx[i].id];
//		printf("%lld\n",tx[i].x);
		i++;
		ans++;
	}
//	printf("%lld\n",ans);
//	printf("%lld\n",m);
	ans += (m/mins)*2;
	m = m%mins;
	sort(tx+1,tx+n+1);
	i = 1;
//	printf("%lld\n",m);
	while(i <= n){
		int tt = tx[i].x;
//		printf("%lld\n",tt);
		if(m < tt)break;
		m-=tt;
		re.push_back(tt);
		i++;
		ans++;
	}
	i = re.size()-1;
	while(i>=0){
		if(re[i]+m < mins){
			break;
		}
		m = m+re[i]-mins;
		ans++;
		i--;
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
} /*
mins 266
is 903
13+34*2

149
*/
