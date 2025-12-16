#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5005;
ll c, t, n, m;
bool is_A=true, is_B=true;
ll a[maxn];
void solveB(){
	sort(a+1, a+n+1);
	while(m>=2){
		n--;
		m-=2;
	}
	if(m>0){
		n--;
	}
	cout << pow(2, n) << endl;
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		memset(a, 0, sizeof(a));
		for(int i=1; i<=n; i++){
			cin >> a[i];
		}
		if(c==18){
			cout << pow(2, n) << endl;
			continue;
		}
		if((c>=10&&c<=12)||(c>=19&&c<=20)){
			solveB();
		}
	}
	
	return 0;
}
