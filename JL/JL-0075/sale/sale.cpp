#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a[5050];
bool cmp(int x,int y){
	return x>y;
	}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;++i){
		int n,m,a[5050];
    cin>>n>>m;
    for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	sort(a+1,a+1+n,cmp);
	cout<<(n-2)*(n-2)<<endl;}
    return 0;
}
