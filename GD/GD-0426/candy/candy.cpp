#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 100010;
ll n,m,ans=0,a[N],b[N],x;
bool y;
ll minn=2234567890,minb=2234567890;

priority_queue<pair<ll,bool> > pq;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i] >> b[i];
		minn = min(minn,a[i]+b[i]);
	}
	ll tmp = 0,ttmp = 0;
	ans = 0;
	for(int i=1;i<=n;i++){
		if(a[i]+b[i]==minn){
			pq.push(make_pair(-b[i],1));
		}
		pq.push(make_pair(-a[i],0)); 
	}
//	cout << minn << endl;
	for(int i=1;i<=n;i++){
		x = -pq.top().first;y = pq.top().second;pq.pop();
//		cout << x << " " << y << " " <<  m << endl;
		if(y){
			if(tmp<m/minn)
				tmp++;
			else continue;
		}
		ttmp = max(ttmp,ans+(m/minn)*2);
		if(m>=x and x<=minn/2){
			m-=x;
			ans++;
//			cout << "add\n";
		}else break;
	}
	ans+=(m/minn)*2;
	cout << max(ans,ttmp) << endl;
	return 0;
}
