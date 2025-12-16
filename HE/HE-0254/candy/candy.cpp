#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,ans,minsum,sheng,len;
int ac[N];
bool flag;
struct Node{
	int x,y;
	bool f;
}a[N];
bool cmp1(Node a,Node b){
	if(a.x+a.y==b.x+b.y)return a.x<b.x;
	return a.x+a.y<b.x+b.y;
}
bool cmp2(Node a,Node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y)flag=1;
	}
	if(!flag){
		sort(a+1,a+n+1,cmp2);
		minsum=a[1].x+a[1].y,sheng=m;
		ans+=sheng/minsum*2;
		sheng-=sheng/minsum*minsum;
		if(sheng>=a[1].x)ans++;
		cout<<ans;
		return 0;
	}
	sort(a+1,a+n+1,cmp1);
	minsum=a[1].x+a[1].y,sheng=m;
	sort(a+1,a+n+1,cmp2);
	int w=1;
	while(w+1<=n&&a[w].x+a[w+1].x<minsum&&sheng>=a[w].x+a[w+1].x){
		sheng-=a[w].x+a[w+1].x;
		w+=2;
		ans+=2;
		a[w].f=a[w+1].f=1;
	}
	ans+=sheng/minsum*2;
	sheng-=sheng/minsum*minsum;
	for(int i=1;i<=n;i++){
		if(a[i].f)ac[++len]=a[i].y;
		else ac[++len]=a[i].x;
	}
	sort(ac+1,ac+n+1);
	for(int i=1;i<=n;i++){
		if(sheng>=a[w].x)sheng-=a[w].x,ans++;
		else break;
	}
	cout<<ans;
	return 0;
}
/*
4 11
4 1
3 2
2 3
1 4

5

3 15
1 7
2 3
3 1

8

3 15
3 3
4 4
5 5

5
*/
