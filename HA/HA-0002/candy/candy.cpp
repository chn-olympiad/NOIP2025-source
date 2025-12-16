#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5,inf=1e18;
struct node{
	int a,b;
}p[N];
int n,m,mn=inf;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	vector<int>q;
	for(int i=1;i<=n;i++)cin>>p[i].a>>p[i].b,q.push_back(p[i].a),mn=min(mn,p[i].a+p[i].b);
    sort(q.begin(),q.end());
    int res=m/mn*2,nw=0;
    for(int i=1;i<=n;i++){
    	nw+=q[i-1]; 
    	if(nw<=m)res=max(res,i+(m-nw)/mn*2);
	}
	cout<<res;
}
