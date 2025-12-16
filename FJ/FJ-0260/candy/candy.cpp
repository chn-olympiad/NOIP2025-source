#include<bits/stdc++.h>
using namespace std;
const int N=100005;
struct candy{
	long long x,y,id;
}a[N];
bool cmp(candy a,candy b){
	return a.x<b.x;
}
long long n,m,ms=0x3f3f3f3f3f3f3f3f,s;
bool t[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
		if(ms>a[i].x+a[i].y){
			ms=a[i].x+a[i].y;
		}
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x>(ms>>1)||a[i].x>m)break;
		s++;
		t[i]=true;
		m-=a[i].x;
		if(a[i+2].x>(ms>>1))break;
	}
	long long r=(m%ms);
	s+=((m-r)/ms)*2;
	m=r;
	for(int i=1;i<=n;i++){
		if(!t[i]&&a[i].x<=m){
			s++;
			break;
		}
		else if(t[i]&&a[i].y<=m){
			s++;
			break;
		}
	}
	cout<<s;
	fclose(stdin);fclose(stdout);
	return 0;
}

