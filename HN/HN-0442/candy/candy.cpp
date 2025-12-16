#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m;
struct nn{
	int x,y;
}a[N];
bool cmp(nn x,nn y){
	return x.x+x.y<y.x+y.y;
}
bool cmp2(nn x,nn y){
	return x.x<y.x;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	int num=0,ma=0;
	for(int i=1;i<=n;i++){
		if(2*a[i].x<=a[1].x+a[1].y){
			num++;
			if(a[ma].y<=a[i].x){
				ma=i;
			}
			m-=a[i].x;
			swap(a[i].x,a[i].y);
		}
	}
	num+=m/(a[1].x+a[1].y)*2;
	int h=m%(a[1].x+a[1].y);
	if(h+a[ma].y>=a[1].x+a[1].y){
		num++;
		h=h+a[ma].y-a[1].x-a[1].y;
		swap(a[ma].x,a[ma].y);
	}
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;i++){
		if(a[i].x<=h){
			num++;
			h-=a[i].x;
		}
	}
	cout<<num;
	return 0;
}