#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m;
struct wbx{long long x,y;}c[N];
priority_queue<long long>q;
long long v,w;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>c[i].x>>c[i].y;
	sort(c+1,c+1+n,[](wbx x,wbx y){return x.x+x.y<y.x+y.y;});
	long long t=c[1].x+c[1].y;
	sort(c+1,c+1+n,[](wbx x,wbx y){return x.x<y.x;});
	for(int i=1;i<=n;i++){
		if(w+c[i].x>m) break;
		w+=c[i].x,v++; 
		q.push(c[i].x);
	}
	while(!q.empty()){
		long long x=q.top(),y=0;
		q.pop();
		if(q.empty()){
			if(x>m%t) w-=x,v--;
		}else{
			if((m-w)%t+x>=t){
				w-=x,v--;
				continue;
			}
			y=q.top();
			q.pop();
			if(x+y>t) w-=x+y,v-=2;
			else break;
		}
	}
	v+=(m-w)/t*2;
	w+=(m-w)/t*t;
	cout<<v;
	return 0; 
} 
/*
T1 思路：
1.要么是 x，要么是 x+y。且 x 只可能出现一次。
2.要求数量最多，那么我们需要花费越少越好。（贪心）
3.x 的贡献为 1，x+y 的贡献为 2。
4.那么我们可以先全部买下 x，然后反悔贪心。 
*/
