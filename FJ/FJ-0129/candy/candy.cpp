#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+50;
int n,m,ck,sum1,sum2,ans1,ans2,mx=LONG_LONG_MAX;
struct node{int x,y;}s[N];
bool cmp(node a,node b){return a.x<b.x;}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].x>>s[i].y;
		mx=min(mx,s[i].x+s[i].y);
	}
	sort(s+1,s+n+1,cmp);
	if(m<s[1].x){cout<<0;return 0;}
	//non-candy spec
	for(int i=1;i+1<=n;i+=2){
		ck=s[i].x+s[i+1].x;
		if(ck>mx)break;
		if(sum2+ck<=m){
			sum2+=ck,ans2+=2;
		}
	}
	sum1=s[1].x,ans1=1;
	for(int i=2;i+1<=n;i+=2){
		ck=s[i].x+s[i+1].x;
		if(ck>mx)break;
		if(sum1+ck<=m){
			sum1+=ck,ans1+=2;
		}
	}//odd-number candy spec
	ans1+=(m-sum1)/mx*2;
	ans2+=(m-sum2)/mx*2;
	cout<<max(ans1,ans2);
	return 0;
} 
