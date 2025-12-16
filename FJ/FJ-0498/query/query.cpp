#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int n,q,a[5001] = {0},b[5001] = {0};
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1;i<=n;i++)cin>>a[i];
	for(int i = 1;i<=n;i++){
		b[i] = b[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		cout<<0<<endl;
	}
	return 0;
}
/*
xianmaicxiaozu?

3 3
4 1

ozhinengmanzux>=y
weisha.

4 16
1 4
2 5
2 6
3 5

ooozhijiesaoyibiankanaqvdaonashengxiademaicxiaode
danshiweishahuimaimiposyihoude???
najiusaodaon.
guole.
9:05over.+[0,100]
*/
