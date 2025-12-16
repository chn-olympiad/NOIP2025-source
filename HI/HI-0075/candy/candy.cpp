#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,mn=1e9+5,mnx,mny,ans;
struct Candy{
	long long x,y;
}c[N];
bool cmp(Candy A,Candy B){
	return A.x<B.x;
}
void init(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		if(c[i].x+c[i].y<mn){
			mn=c[i].x+c[i].y;
			mnx=c[i].x;
			mny=c[i].y;
		}
		if(c[i].x+c[i].y==mn&&c[i].y>mny){
			mny=c[i].y;
			mnx=c[i].x;
		}
	}
	ans+=(m/mn)*2;
	m%=mn;
	sort(c+1,c+1+n,cmp);
	long long sum=0,tp=1,now=0;
	for(int i=1;i<=n;i++)
		if(c[i].x<=m){
			m-=c[i].x;
			ans++;
		}
		else{
			sum+=c[i].x;
			if(tp)now+=mny;
			else now+=mnx;
			if(tp)tp=0;
			else tp=1;
			if(sum<now){
				m+=now-sum;
				now=0;
				sum=0;
			}
		}
	return;
} 
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	init();
	cout<<ans;
	return 0;
}
//10:28
//第一题7个样例全过，不知道对不对
//感觉这一题比NOIP2024T1简单 

