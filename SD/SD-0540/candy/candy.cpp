#include<bits/stdc++.h>
#define int long long
#define MAXN 100007
using namespace std;
struct Node{
	int x,y;
	int s;
};
int n,m;
Node a[MAXN],b[MAXN];
int ans,maxs;
priority_queue< pair<int,int> > q;
bool vis[MAXN<<1];
bool flag1;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
} 
bool cmp1(Node A,Node B){
	return A.s<B.s;
}
bool cmp2(Node A,Node B){
	return A.x<B.x;
}
void dfs(int x,int cnt){
	if(x<=0){
		if(x<0){
			cnt--;
		}
		ans=max(ans,cnt);
		return ;
	}
	for(int i=1;i<=n;i++){
		if(vis[i]==0){
			vis[i]=1;
			dfs(x-a[i].x,cnt+1);
			vis[i]=0;
		}
		else{
			vis[i]=0;
			dfs(x-a[i].y,cnt+1);
			vis[i]=1;
		}
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		a[i].s=a[i].x+a[i].y;
		q.push(make_pair(-a[i].x,i));
//		if(a[i].x<a[i].y){
//			q1.push(make_pair(-a[i].x,i));
//		}
		b[i]=a[i];
	}
	if(n<=10){
		dfs(m,0);
		cout<<ans<<'\n';
		return 0;
	}
	sort(b+1,b+n+1,cmp1);
	ans+=m/b[1].s*2;
	m=m%b[1].s;
	while(m>0){
		int si=q.top().first,bh=q.top().second;
		//cout<<si<<" "<<bh<<endl;
		m+=si;
		q.pop();
		if(si==-a[bh].x){
			q.push(make_pair(-a[bh].y,bh));
		}
		else{
			q.push(make_pair(-a[bh].x,bh));
		}
		ans++;
	}
	if(m<0){
		ans--;
	}
	cout<<ans<<'\n';
	return 0;
} 
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

*/
