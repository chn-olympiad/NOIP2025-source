#include<bits/stdc++.h>
using namespace std;
int n;
long long m,ans;
struct node{
	long long s;
	int d;
}z[200005];
bool cmp(node a,node b){
	return (a.s*b.d!=b.s*a.d?a.s*b.d<b.s*a.d:a.d>b.d);
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
		int x,y;
		cin>>x>>y;
		z[2*i-1]={x,1};
		z[2*i]={x+y,2};
	}
	sort(z+1,z+2*n+1,cmp);
	for(int i=1;i<=2*n;++i){
		if(m<z[i].s)continue;
		if(z[i].d==1)++ans,m-=z[i].s;
		else ans+=m/z[i].s*2,m%=z[i].s;
	}
	cout<<ans;
    return 0;
}
