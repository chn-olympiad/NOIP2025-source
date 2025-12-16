#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct o{
	int x,y,s,id;
}a[100005];
bool cmp(o x,o y){
	return x.s<y.s;
}
bool cmp2(o x,o y){
	return x.x<y.x;
}
int solve1(int x,int m){
	int cnt=0,tt=1;
	for(;tt+2<=n;tt+=2){
		if(m<a[tt].x+a[tt+1].x)break;
		if(a[tt+1].x+a[tt+2].x<=a[x].s){
			m-=a[tt].x+a[tt+1].x;
			cnt+=2;
		}else break;
	}
	if(tt>x){
		if(m>=a[x].y)m-=a[x].y,cnt++;
	}
	cnt+=m/a[x].s*2;
	m%=a[x].s;
	if(m>=a[x].x)m-=a[x].x,cnt++;
	for(int i=1;i<tt;i++)
		if(i!=x&&m>=a[i].y)m-=a[i].y,cnt++;
	for(int i=tt;i<=n;i++)
		if(i!=x&&m>=a[i].x)m-=a[i].x,cnt++;
	return cnt;
}
int solve2(int x,int m){
	cout<<endl;
	int cnt=0,tt=1;
	for(;tt+1<=n;tt+=2){
		if(m<a[tt].x+a[tt+1].x)break;
		if(a[tt].x+a[tt+1].x<=a[x].s){
			m-=a[tt].x+a[tt+1].x;
			cnt+=2;
		}else break;
	}
//	cout<<tt<<endl;
//	cout<<tt<<' '<<a[x].s<<' '<<m<<' '<<cnt<<endl;
	if(tt>x){
		if(m>=a[x].y)m-=a[x].y,cnt++;
	}
	cnt+=m/a[x].s*2;
	m%=a[x].s;
	if(m>=a[x].x)m-=a[x].x,cnt++;
	for(int i=1;i<tt;i++)
		if(i!=x&&m>=a[i].y)m-=a[i].y,cnt++;
	for(int i=tt;i<=n;i++)
		if(i!=x&&m>=a[i].x)m-=a[i].x,cnt++;
	return cnt;
}
signed main(){
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y,a[i].s=a[i].x+a[i].y,a[i].id=i;
	sort(a+1,a+1+n,cmp);
	int x=a[1].id,cnt=0;
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;i++)
		if(a[i].id==x){
			x=i;
			break;
		}
	cout<<max(solve1(x,m),solve2(x,m));
	return 0;
}
