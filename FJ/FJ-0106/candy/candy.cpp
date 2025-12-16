#include<bits/stdc++.h>
#define ll long long

using namespace std;
const ll N = 1e5 + 5;

struct node{
	ll a, b, sum, id, tt;
}p[N];

ll n,m,sum = 1e18,suma,pre[N],ans,out;

ll cmp(node x,node y){
	return x.a < y.a;
}


int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> p[i].a >> p[i].b;
		p[i].sum = p[i].a + p[i].b;
		sum = min(sum,p[i].sum );
		suma += p[i].a;
	}
	sort(p + 1,p + 1 + n,cmp);
	for(int i = 1; i <= n;i++) pre[i] = pre[i - 1] + p[i].a;
	out = ((m - suma) / sum) * 2;
	m -= sum * (out / 2);
//	cout << ans << ' ' << m << ' ' << suma;
	for(int i = 0; i <= n; i++){
		ll cnt = i + ((m - pre[i]) / sum) * 2;
//		cout <<i <<" "<< cnt <<"\n";
		ans = max(ans,cnt + out);
	}
	cout << ans << "\n";
	return 0;
}

/*
solve:
一种糖果要么全选要么就只会买一颗
先将能买sum的全买了；
然后按a排序枚举买多少个一颗糖果的
前缀和
黄的吧
9:36 deal! 阳历全过 
*/
/*
3 15
1 7 
2 3 
3 1
*/
