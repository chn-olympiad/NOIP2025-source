#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll a[100]={0,1,2,3,4,5,5,5,6,6,6,6,7,7,7,7,7};
	cout<<(upper_bound(a+1,a+17,6)-a-1)<<endl;
	return 0;
}

