#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
int n;ll m,minn=1e18,ans,res;
struct node{
	ll x,y;
}a[N];
bool cmp(node A,node B){
	return A.x<B.x;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=max(ans,(m/minn)*2);
	for(int i=1;i<=n;i++){
		if(m>=a[i].x){
			m-=a[i].x;
			res++;
			ans=max(ans,res+(m/minn)*2);
		}else break;
	}
	cout<<ans;
    return 0;
}
