

#include<bits/stdc++.h>
#include<iostream>
using namespace std;

#define maxn 100005
#define int long long

int _n,_m,_min=1e10,_r,_ans;
struct pp{
	int a,b;
}_candy[maxn];

bool cmp(pp a,pp b){
	return a.a <b.a;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> _n >>_m;
	for(int i = 1;i <= _n;i++){
		cin >>_candy[i].a >> _candy[i].b;	
		_min=min(_min,_candy[i].a+_candy[i].b);
	} 
	sort(_candy+1,_candy+1+_n,cmp);
	int tt = 0;
	for(int i = 1;i <= _n;i+=2){
		tt = i;
		if(i+1>_n)break;
		if(_candy[i].a+_candy[i+1].a>=_min){
			break;
		}
		_ans+=2;
		_m=_m-(_candy[i].a+_candy[i+1].a);
	}
	_ans += max(((_m-_candy[tt].a)/_min)*2+1,(_m/_min)*2);
	cout << _ans << endl;
	return 0;
} 
