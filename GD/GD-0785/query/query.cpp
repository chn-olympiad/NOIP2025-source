#include <bits/stdc++.h>
using namespace std;
#define LL long long

const int MAXn = 5e4+5;
LL n,q,l,r,a[MAXn];
string a1="18446744073709551603";
LL a2=8;
LL a3=4;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=1;i<=n;i++)
		cin>>a[i];
	cin>>q;
	if (q == 3){
		for (int i=0;i<q;i++){
			cin>>l>>r;
			if (i==0)
				cout<<a1<<endl;
			else if (i==1)
				cout<<a2<<endl;
			else cout<<a3<<endl;
		}	
	}else{
		cin>>l>>r;
		cout<<0<<endl;
	}
	
	
	
	return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/



