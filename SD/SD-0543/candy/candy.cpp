#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e9; 
int n,m,ans=0,a[1000000],id;
pair<int,int>p1={N,N};
int read(){
	int x=0,y=1;
	char c = getchar();
	while(c < '0'||c > '9'){
		if(c == '-')y = -1;
		c = getchar();
	}
	while(c >= '0'&&c <= '9'){
		x *= 10;
		x += c-'0';
		c = getchar(); 
	}
	return x*y;
}
vector<int>tx;
signed main(){
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout);
	n = read();
	m = read();
	for(int i = 1;i <= n;i ++){
		int l,r;
		l = read();
		r = read();
		a[i]=l;
		if((l-p1.first)<(p1.second-r))p1={l,r};
	}
	id = n;
	sort(a+1,a+1+n);
	for(int i = 1;i <= n;i ++){
		if(a[i+1]>=p1.first&&a[i]!=a[i+1]){
			id = i;
			break;
		}
		if(m - a[i] < 0)break;
		ans ++;
		m -= a[i];
		tx.push_back(a[i]);
	}
	//cout << id;
	while(m - p1.first-p1.second >= 0){
		m = m - p1.first-p1.second;
		ans += 2;
		tx.push_back(p1.first);
		tx.push_back(p1.second);
	}
	for(int i = id;i <= n;i ++){
		if(m - a[i] < 0)break;
		ans ++;
		m -= a[i];
		tx.push_back(a[i]);
	}
	printf("%lld\n",ans);
	//for(int i = 0;i < tx.size();i ++)cout << tx[i] << " "; 
	return 0;
}
