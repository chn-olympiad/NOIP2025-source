#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,cnt,suma,ans,chs;
struct node{
	long long x,y;
};
bool cmp(node a,node b){
	return a.x+a.y<b.x+b.y;
}
bool cmpp(node a,node b){
	return a.x<b.x;
}
node a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp);
//	cout<<a[1].x<<" "<<a[1].y<<endl;
	cnt+=(m/(a[1].x+a[1].y))*2;
	chs=cnt;
	m%=(a[1].x+a[1].y);
	suma=a[1].x+a[1].y;
	sort(a+1,a+n+1,cmpp);
	for(int i=1;i<=n;i++){
		if(m>=a[i].x){
			m-=a[i].x;
			cnt++;
		}
		else if(chs>0&&a[i].x<=suma){
			ans=max(ans,cnt);
			chs--;
			m+=suma-a[i].x,cnt--;
		}
	}
	cout<<ans;
	return 0;
}
