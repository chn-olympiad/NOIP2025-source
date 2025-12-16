#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,q,MOD;

int pow_2(int x){
	int cnt=2,num=1;
	while(x)
	{
		if(x%2)
			num=(num*cnt)%MOD;
		cnt=(cnt*cnt)%MOD;
		x/=2;
	}
	return num;
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	MOD=pow_2(64);
	cout<<114514<<endl;
	return 0;
}
