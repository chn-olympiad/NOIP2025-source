#include<bits/stdc++.h>
using namespace std;
long long n,m,mn,pp,px,ps,s,as;
struct cd{
	long long x,y;
}a[100005],t[100005];
inline bool cc(cd b,cd c){
	return b.x<c.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	mn=100000000000;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<mn) mn=a[i].x+a[i].y,pp=i,px=a[i].x;
		else if(a[i].x+a[i].y==mn){
			if(a[i].x>px) pp=i,px=a[i].x;
		}
		t[i].x=a[i].x;
		t[i].y=i;
	}
	s=a[pp].x+a[pp].y;
	sort(t+1,t+n+1,cc);
	as=m/s*2;
	for(int i=1;i<=n;i++){
		ps+=t[i].x;
		as=max(as,i+(m-ps)/s*2);
	}
	cout<<as;
	return 0;
}
