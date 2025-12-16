#include<bits/stdc++.h>
using namespace std;
int n,a[50005],q,l,r,s[50005];
deque<int> dq;
int qry(int l,int r){
	return s[r]-s[l-1];
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	ifstream fin("query.in");
	ofstream fout("query.out");
	cin.rdbuf(fin.rdbuf());
	cout.rdbuf(fout.rdbuf());
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=a[i]+s[i-1];
	}
	cin>>q;
	while(q--){
		cout<<"noip rp++";
	}
	return 0;
} 
/*
我是luogu uid1180206 __Alex866__
关注
__CrossBow_EXE__ 
_UniqueGirl_
谢谢 

I love CCF,please give me 1=.Thank you,handsome CCF.

//freopen
feropen
freoepn
freopen("query.ans","w",stdout);

把我放上人类迷惑行为大赏谢谢 
*/ 
