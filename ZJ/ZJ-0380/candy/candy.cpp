#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,INF=2e9+5;
int n,m,minxi,all,opi=1,minx=INF;
struct OP{
	int x,y,al;
}t[N];
bool cmpx(OP q,OP p){
	return q.x<p.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>t[i].x>>t[i].y;
		t[i].al=t[i].x+t[i].y;
		if(t[i].al<=minx){
			if(t[i].al==minx && minx!=INF && t[i].x<t[minxi].x){
				minx=t[i].al;
				minxi=i;
			}
			else{
				minx=t[i].al;
				minxi=i;
			}
		}
	}
	sort(t+1,t+n+1,cmpx);
	for(int i=2;i<n;i+=2){
		opi=i-1;
		if(i>n)
			break;
		if(t[i].x+t[i-1].x<=minx && m>=t[i].x+t[i-1].x){
			m-=(t[i].x+t[i-1].x);
			swap(t[i].x,t[i].y);
			swap(t[i-1].x,t[i-1].y);
			all+=2;
		}
		else
			break;
	}
	all+=2*(m/minx);
	m-=m/minx*minx;
	for(int i=1;i<=n;i++){
		if(m>=t[i].x){
			cout<<++all;
			return 0;
		}
	}
	if(t[opi-1].y+m>=minx && opi!=1)
		cout<<++all;
	else
		cout<<all;
	return 0;
}
