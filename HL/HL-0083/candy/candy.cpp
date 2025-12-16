#include <bits/stdc++.h>
using namespace std;
int n,m,firstuse=INT_MAX,ans;
struct node{
	int a,b,nowa;
}w[110000];
bool cmp(node x,node y){
	return x.nowa<y.nowa;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >>m;
	for(int i=1;i<=n;i++){
		cin >> w[i].a >>w[i].b;
		w[i].nowa=w[i].a;
		firstuse=min(firstuse,w[i].a+w[i].b);
	}
	ans=floor(m/firstuse)*2;
	m-=firstuse*(ans/2);
	sort(w+1,w+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(w[i].nowa<=m){
			m-=w[i].nowa;
			ans++;
		}
		else{
			break;
		}
	}
	cout << ans;
	return 0;
}