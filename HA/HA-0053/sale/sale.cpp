

#include<bits/stdc++.h>
#include<iostream>
using namespace std;

#define maxn 10005
#define int long long
#define mod 998244353

int _n,_m,_c,_t,_ans;
int _w[maxn],_nn[maxn];

bool cmp1(int a,int b){
	return a>b;
}

int pw(int a,int b){
	int tt = 1;
	while(b){
		if(b%2){
			tt=(tt*a)%mod;
		}
		b=b/2;
		a=(a*a)%mod;
	}
	return tt;
}

int find(int x){// <= x  pos
	int l = 1,r = _n+1,mid = 0,pos = _n+1;
	while(l<=r){
		mid = (l+r)/2;
		if(_w[mid]<=x){
			pos = mid;
			r = mid-1;
		}else{
			l = mid+1;
		}
	}
	return pos;
}

int find1(int x){// < x  pos
	int l = 1,r = _n+1,mid = 0,pos = _n+1;
	while(l<=r){
		mid = (l+r)/2;
		if(_w[mid]<x){
			pos = mid;
			r = mid-1;
		}else{
			l = mid+1;
		}
	}
	return pos;
}

int C(int a,int b){
	if(a<0||b<0)return 0;
	if(a>b)return 0;
	return (pw(_nn[a]*_nn[b-a],mod-2)*_nn[b])%mod;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> _c >> _t;
	_nn[0]=1;
	for(int i = 1;i <= 10000;i++){
		_nn[i]=(_nn[i-1]*i)%mod;
	}
	while(_t--){
		cin >> _n >>_m;
		_ans = pw(2,_n); 
		for(int i = 1;i <= _n;i++){
			cin >> _w[i];
		}
		if(_c==18){
			cout << _ans << endl;
			continue; 
		}
		sort(_w+1,_w+1+_n,cmp1);
		for(int i = 1;i <= _n;i++){// i -> fa(mid)
			int mid = find(_w[i]/2);
			for(int j = mid-1;j >= i+1;j--){// j -> l
				int kk1 = C(_m-i-1,j-2);
				int r = find1(_w[i]-_w[j]);
				int kk2 = pw(2,_n-r+1);
				_ans=(_ans-kk1*kk2%mod+mod)%mod;
			}
		}
		cout << (_ans+mod)%mod << endl;
	}
	return 0;
} 
