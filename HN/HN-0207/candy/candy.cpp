#include<bits/stdc++.h>
using namespace std;
using gg = long long;

const gg N = 1e5+5;

gg n,m,cnt = 0,cnnt = 0;
gg mins=1e9 + 5,minn[2];
gg x[N],y[N];
bool flag,change,first;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	cin >> n >> m;
	for(gg i = 0;i < n;++i){
		cin >> x[i] >> y[i];
		if(x[i] != y[i]) flag = 1;
		if(mins > x[i]+y[i]){
			mins = x[i] + y[i];
			minn[0] = x[i];
			minn[1] = y[i];
		}
	}
	
	if(!flag){
		cout << (long long)((double)m / mins * 2);
		return 0;
	}
	sort(x,x+n);
	cnt += m / mins * 2;
	m %= mins;
	first = 1;
	gg i = 0;
	do{
		if(!first) cnt--,m+=minn[(cnnt+1)%2];
		for(change = 0,flag = 1,cnnt++;m >= x[i] and i < n;m-=x[i],++i,++cnt,change = 1){
			if(x[i] == minn[0] and y[i] == minn[1] and cnnt%2 and flag){
				flag = 0;
				continue;
			}
		}
		cnt += (not change) and (not first);
		first = 0;
	}while(change);
	
	cout << cnt;
	
	return 0;
}
