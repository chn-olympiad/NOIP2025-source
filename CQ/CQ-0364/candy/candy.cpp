#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,sum=0,p,s;
struct h{
	int x,y;
}o[100005];
bool cmp(h s1,h s2){
	return (s1.x+s1.y)<(s2.x+s2.y);
}
bool cnp(h t1,h t2){
	return t1.x<t2.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>o[i].x>>o[i].y;
	}
	sort(o+1,o+n+1,cmp);
	p=(o[1].x+o[1].y);
	sort(o+1,o+n+1,cnp);
	for(int i=0;i<=n;i++){
		s+=o[i].x;
		if(s>m){
			break;
		}
		sum=max(sum,i+(m-s)/p*2);
	}
	cout<<sum;
	return 0;
}
