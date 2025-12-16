#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,minn=1,ans=0,cnt;
struct Node{
	ll a,b;
}x[100010];
bool cmp(Node a,Node b){
	return a.a<=b.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i].a>>x[i].b;
	}
	sort(x+1,x+n+1,cmp);
	for(int i=1;i<=n;i++){
		if((x[minn].a+x[minn].b)>(x[i].a+x[i].b)){
			minn=i;
		}
	}
	ll i=1;
	for(;i<=n;i++){
	    ans=max(ans,cnt+2*(m/(x[minn].a+x[minn].b)));
        if(m>=x[i].a){
			m-=x[i].a;
			cnt++;
		}else{
			break;
		}
	}
	cout<<ans;
}
