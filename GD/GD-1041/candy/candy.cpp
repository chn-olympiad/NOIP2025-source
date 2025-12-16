#include<bits/stdc++.h>
#define int long long
using namespace std;

const int _=1e5+5,inf=1e10;

struct node{
	int x,y;
	bool operator<(const node &o)const{return x+y<o.x+o.y;}
}a[_];

int n,m;
node minn=(node){inf,inf};

bool cmp(node x,node y){return x.x<y.x;}
int calc(int x){return (x/(minn.x+minn.y)*2+((x%(minn.x+minn.y))>minn.x));}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	int p;
	for(int i=1;i<=n;i++)if(a[i]<minn){
		minn=a[i];
		p=i;
	}
	int sum=0,num=0,ans=calc(m);
	for(int i=1;i<=n;i++){
		if(i==p)continue;
		++num;
		sum+=a[i].x;
		int now=m-sum;
		ans=max(ans,calc(now)+num);
	}
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3

4
*/
/*
3 15
1 7
2 3
3 1

8
*/
