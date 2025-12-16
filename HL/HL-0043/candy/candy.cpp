#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,ans,maxn=LLONG_MAX;
struct node{
	ll x,y;
}t[100005];
bool cmp(node s1,node s2){
	return s1.x<s2.x;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll c=0,cnt=0;
	for(int i=1;i<=n;i++){
		cin>>t[i].x>>t[i].y;
		if(t[i].x+t[i].y<maxn){
			maxn=t[i].x+t[i].y;
		}
	}
	ans=(ll)(m/maxn)*2;
	sort(t+1,t+1+n,cmp);
	for(int i=1;i<=n&&c+t[i].x<=m;i++){
		c+=t[i].x;
		cnt++;
		ans=max(ans,(ll)((m-c)/maxn)*2+cnt);
	}
	cout<<ans;
	return 0;
}
