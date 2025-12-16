#include<bits/stdc++.h>
#define int long long
#define pub push_back
using namespace std;
int n,m,ans;
struct bag{
	int v,w;
}d[200009];
bool cmp(bag a,bag b){
	return a.v*b.w>a.w*b.v;
}

signed main(){
	freopen("yl.in","r",stdin);
	freopen("out2.out","w",stdout);
	ios::sync_with_stdio(NULL),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>d[i].v>>d[i].w;
	}
	sort(d+1,d+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(m>=d[i].w){
			cout<<"buy: "<<d[i].w<<" "<<d[i].v<<" "<<m<<"\n";
			m-=d[i].w;
			ans+=d[i].v;
		}
		else cout<<"skip "<<d[i].w<<" "<<d[i].v<<"\n";
	}
	cout<<ans;
	return 0;
}
