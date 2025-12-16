//ccf.check(1145141919810)
//"You have no egg!"
#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;
struct node{
	long long a,b;
	long long read(){
		cin >> a >> b;
		return a+b;
	}
}can[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n;
	long long m,cnt=0,mins=2e18,sec=2e18;
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		long long sum=can[i].read();
		if(sum<=mins){
			mins=sum;
			sec=min(sec,can[i].b);
		}
	}
	sort(can+1,can+n+1,[](node a,node b){return a.a==b.a?a.b<b.b:a.a<b.a;});
	for(int i = 1; i <= n; i++){
		if(m<can[i].a)break;
		if(can[i].a*2>mins)break;
		if(can[i].a*2==mins&&(m-can[i].a)/mins*2+1<=m/mins*2)break;
		m-=can[i].a;
		can[i].a=can[i].b;
		cnt++;
	}
	cnt+=m/mins*2;
	m%=mins;
	sort(can+1,can+n+1,[](node a,node b){return a.a<b.a;});
	for(int i = 1; i <= n; i++){
		if(m<can[i].a)break;
		m-=can[i].a;
		cnt++;
	}
	cout << cnt;
	return 0;
}
