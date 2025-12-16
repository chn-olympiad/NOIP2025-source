#include<bits/stdc++.h>
using namespace std;
int n,a,b,ab=2e9+1;
long long m,s;
struct cd{
	int x,y;
}tg[100005];
bool cmp(cd a,cd b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>tg[i].x>>tg[i].y;
		if(tg[i].x+tg[i].y==ab){
			a=min(a,tg[i].x);b=max(b,tg[i].y);
		}
		else if(tg[i].x+tg[i].y<ab){
			a=tg[i].x;b=tg[i].y;
			ab=a+b;
		}
	}
	sort(tg+1,tg+n+1,cmp);
	s=(m/ab)*2;
	m%=ab;
	for(int i=1;i<=n;i++){
		if(tg[i].x<=m){
			m-=tg[i].x;
			s++;
			continue;
		}
		if(tg[i].x+tg[i+1].x<ab){
			m+=ab-tg[i].x-tg[i+1].x;
			i++;
		}
	}
	cout<<s;
	return 0;
}
