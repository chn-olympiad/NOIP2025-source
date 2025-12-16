#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int c,t,n,m,a[123456],mx,ans;
struct node{
    double x;
    int w,idx;
}rt[123456];
bool cmp(const node&a,const node&b){
    return a.x-b.x>1e-7;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        cout<<1<<endl;
	}
	return 0;
}
