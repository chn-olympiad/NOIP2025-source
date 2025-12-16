#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+6;
int n,m,yly;
int na[N],nb[N];
struct node{
	int x,y,id;
}a[N];
priority_queue<pair<int,int> > q;
bool cmp(node xx,node yy){
	return xx.x+xx.y<yy.x+yy.y;
}
bool cmp2(node xx,node yy){
	return xx.x<yy.x;
}
int t[N];
void f(int m,int zzs){
	for(int i=1;i<=n;i++){
		if(t[i]==0&&na[i]<=m) t[i]=1,f(m-na[i],zzs+1),t[i]=0;
		if(t[i]==1&&nb[i]<=m) t[i]=0,f(m-nb[i],zzs+1),t[i]=1;
	}	
	yly=max(yly,zzs);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y,a[i].id=i,
		na[i]=a[i].x,nb[i]=a[i].y;
	if(m<=20&&n<=20){
		f(m,0);
		cout<<yly;
		return 0;
	}
	sort(a+1,a+1+n,cmp);
	if(a[1].x>a[1].y){
		int zzs=a[1].x+a[1].y;
		yly=m/zzs*2;m-=yly/2*zzs;
		if(yly) m+=a[1].y,yly--,q.push({-a[1].y,a[1].id});
		sort(a+1,a+1+n,cmp2);
	}	
	
	for(int i=1;i<=n;i++) q.push({-a[i].x,a[i].id});
	while(1){
		int z=-q.top().first,w=q.top().second;q.pop();
		if(z>m) break;
		m-=z,yly++;
		if(na[w]==z) q.push({-nb[w],w});
		else q.push({-na[w],w});
	}
	cout<<yly;
	return 0;
}
